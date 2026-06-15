/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fde-jesu <fde-jesu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 16:21:32 by fde-jesu          #+#    #+#             */
/*   Updated: 2025/01/19 16:40:44 by fde-jesu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

/* reference e uma variavel que aponta para um address, apartir dessa inicializacao, nao da para voltar a mudar de valor, e apontara para o address 
	dessa variavel ate o fim do programa, e mais seguro do que o pointer, no entanto menos versatil */
int main(int ac, char *av[])
{
	(void)ac;
	(void)av;
	
	std::string str = "HI THIS IS BRAIN"; 
	std::string *stringPTR = &str;
	std::string &stringREF = str;

	std::cout << "memory address of the string variable: " << &str << std::endl;
	std::cout << "memory address held by stringPTR     : " << stringPTR << std::endl;
	std::cout << "memory address held by stringREF     : " << &stringREF << std::endl;
	
	std::cout << "value  of the string variable : " << str << std::endl;
	std::cout << "value pointed to by stringPTR : " << *stringPTR << std::endl;
	std::cout << "value pointed to by stringREF : " << stringREF << std::endl;
	
	return 0;
}
