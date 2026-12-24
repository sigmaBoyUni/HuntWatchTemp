#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class CustomFormatterAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "CustomFormatterAttribute", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Priority() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Priority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Priority(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Priority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
