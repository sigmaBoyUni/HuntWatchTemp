#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class DefaultDllImportSearchPathsAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "DefaultDllImportSearchPathsAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.InteropServices.DllImportSearchPath */
				template <typename T = int> T _paths() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_paths");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.DllImportSearchPath */
				void set__paths(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_paths");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
