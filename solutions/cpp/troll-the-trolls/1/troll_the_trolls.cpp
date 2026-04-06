namespace hellmath {

enum AccountStatus{
    troll,
    guest,
    user,
    mod
};

enum Action{
    read,
    write,
    remove
};



bool display_post(AccountStatus a, AccountStatus b){
    if (a == AccountStatus::troll) {
        if (b == AccountStatus::troll) {
            return true;
        } else {
            return false;
        }
    }
 
    return true;
}


bool permission_check(Action action, AccountStatus status){
    switch (action) {
    case Action::read:
        if (status >= guest || status == AccountStatus::troll) {
            return true;
        } else {
            return false;
        }
        break;
    case Action::write:
        if (status >= user || status == AccountStatus::troll) {
            return true;
        } else {
            return false;
        }
        break;
    case Action::remove:
        if (status >= mod) {
            return true;
        } else {
            return false;
        }
        break;
    }
    return false;
}

bool valid_player_combination(AccountStatus a, AccountStatus b){
     if (a == AccountStatus::guest || b == AccountStatus::guest) {
        return false;
    }
    if (a == AccountStatus::troll || b == AccountStatus::troll) {
        if (a == AccountStatus::troll && b == AccountStatus::troll) {
            return true;
        } else {
            return false;
        }
    }
    return true;
}


bool has_priority(AccountStatus a, AccountStatus b){
    return a > b;
}

}  // namespace hellmath