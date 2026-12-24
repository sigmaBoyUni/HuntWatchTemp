#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class CheckoutException : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "CheckoutException", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.ComponentModel.Design.CheckoutException */
				template <typename T = System::ComponentModel::Design::CheckoutException*> static T Canceled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Canceled");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.ComponentModel.Design.CheckoutException */
				static void set_Canceled(System::ComponentModel::Design::CheckoutException* value) {
					static BNM::Field<System::ComponentModel::Design::CheckoutException*> __bnm__field__ = StaticClass().GetField("Canceled");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
