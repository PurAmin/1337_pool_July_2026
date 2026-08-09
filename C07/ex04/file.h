int	ft_strlen(char *str);
int	validate_base(char *base);
int	ft_atoi_base(char *str, char *base);
int	calculate_digits(int num, int len);
void	ft_putnbr_base(int nbr, char *base,char *result, int index);
char	*ft_convert_base(char *nbr, char *base_from, char *base_to);
int	get_index(char c, char *base);