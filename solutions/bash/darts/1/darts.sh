#!/usr/bin/env bash

main (){
    re='^[+-]?[0-9]+([.][0-9]+)?$'
    if ! [[ $1 =~ $re ]] || ! [[ $2 =~ $re ]] ; then
        echo "error: x and y must be numbers"
        exit 1
    fi
    
    radius=$( bc -l <<< "sqrt( ($1^2) + ($2^2) )" )
    if (( $( bc <<< "$radius > 10" ) )); then
        echo '0'
    elif (( $( bc <<< "$radius > 5" ) )); then
        echo '1'
    elif (( $( bc <<< "$radius > 1" ) )); then
        echo '5'
    elif (( $( bc <<< "$radius >= 0" ) )); then
        echo '10'
    else
        return 1
    fi
    return 0
}

main "$@"