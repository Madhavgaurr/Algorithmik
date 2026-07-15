#include <bits/stdc++.h>

using namespace std ;

/************************************************************************************************
 *                                    Sieve of Eratosthenes
 * Sieve of Eratosthenes is an algorithm for finding all the prime numbers in a segment  [1:n] 
 * using  O(nloglogn)  operations.
 * 
 * The algorithm is very simple
 * 
 * 1) At the beginning we write all the natural numbers between 2 and n .
 * 2) We mark all the proper multiples of 2 (since 2 is the smallest prime number) as composite .
 * 
 *  A proper multiple of a number x is a number which is greater than x and divisible by x 
 * 
 * 3) Then we find the next number which has not been marked composite which is 3 . Which means
 *    3 is prime, and we mark all proper multiples of 3 as composite. 
 * 
 * 4) The next unmarked number is 5, which is the next prime number, and we mark all proper 
 *    multiples of it. And we continue this procedure until we have processed all numbers in the 
 *    row.
 ************************************************************************************************/




int main()
{
    int n;

    n = 1e7 ;

    vector<bool> is_prime(n+1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= n; i++) {
        if (is_prime[i] && (long long)i * i <= n) 
        {
        for (int j = i * i; j <= n; j += i)
            is_prime[j] = false;
        }
    }

    int prime10001st = 0 ;

    for(int i = 0 ;i<=1e7;i++)
    {
        if(is_prime[i])
        {
            prime10001st+= 1 ;
            if(prime10001st==10001)
            {
                cout << i << "\n" ;
                break ;
            }
        }
    }

}