/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brian <brian@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:17:37 by brian             #+#    #+#             */
/*   Updated: 2025/10/22 13:43:09 by brian            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <algorithm>
#include <exception>

class NotFoundException : public std::exception {
	public:
		virtual const char *what() const throw() { 
			return ("Number not found"); 
	}
};

template <typename T> typename T::iterator easyfind(T &container, int value) {
  typename T::iterator it;

  it = std::find(container.begin(), container.end(), value);
  if (it == container.end())
    throw NotFoundException();
  return (it);
}