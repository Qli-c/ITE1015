class Account
{
	public:
		int ID_, balance_;
};

class AccountManager
{
	public:
		Account account[10];
		int num = 0;

		void deposit(int ID, int amount);
		void withdraw(int ID, int amount);
		void transfer(int fromID, int toID, int amount);
		void check(int ID);
};
