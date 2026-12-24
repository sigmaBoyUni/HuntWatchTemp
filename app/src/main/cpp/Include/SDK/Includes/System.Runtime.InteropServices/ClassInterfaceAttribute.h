#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class ClassInterfaceAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "ClassInterfaceAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.InteropServices.ClassInterfaceType */
				template <typename T = int> T _val() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_val");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.ClassInterfaceType */
				void set__val(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_val");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
