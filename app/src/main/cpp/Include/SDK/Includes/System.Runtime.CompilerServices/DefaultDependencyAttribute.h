#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class DefaultDependencyAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "DefaultDependencyAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.CompilerServices.LoadHint */
				template <typename T = int> T loadHint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loadHint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.CompilerServices.LoadHint */
				void set_loadHint(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("loadHint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
