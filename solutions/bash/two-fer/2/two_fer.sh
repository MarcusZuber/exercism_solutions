#!/usr/bin/env bash


main () {
    if [ "$#" -eq 0 ]; then
        echo "One for you, one for me."
        return 0
    fi
    echo "One for $1, one for me."
    return 0
}

main "$@"