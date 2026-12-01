/*
 * MIT License
 * Copyright (c) 2026 INHAOSAP2026T5
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
 * SPDX-License-Identifier: MIT
 * Authors:
 * - 이윤석
 * - 김민하
 * - 백하현
 * Date: 2026-11-12
 */
#include "AVLTree.h"

#include <iostream>
#include <string>
#include <utility>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int T;
    std::cin >> T;

    while (T--) {
        AVLTree tree;

        int Q;
        std::cin >> Q;

        for (int i = 0; i < Q; ++i) {
            std::string command;
            int key;

            std::cin >> command;

            if (command == "Find") {
                std::cin >> key;
                std::cout << tree.Find(key) << '\n';
            }
            else if (command == "Insert") {
                std::cin >> key;
                std::cout << tree.Insert(key) << '\n';
            }
            else if (command == "Empty") {
                std::cout << (tree.Empty() ? 1 : 0) << '\n';
            }
            else if (command == "Size") {
                std::cout << tree.Size() << '\n';
            }
            else if (command == "Minimum") {
                std::cin >> key;
                auto result = tree.Minimum(key);
                std::cout << result.first << ' ' << result.second << '\n';
            }
            else if (command == "Maximum") {
                std::cin >> key;
                auto result = tree.Maximum(key);
                std::cout << result.first << ' ' << result.second << '\n';
            }
            else if (command == "Rank") {
                std::cin >> key;
                auto result = tree.Rank(key);

                if (result.first == -1) {
                    std::cout << -1 << '\n';
                }
                else {
                    std::cout << result.first << ' ' << result.second << '\n';
                }
            }
            else if (command == "Erase") {
                std::cin >> key;
                std::cout << tree.Erase(key) << '\n';
            }
        }
    }

    return 0;
}

