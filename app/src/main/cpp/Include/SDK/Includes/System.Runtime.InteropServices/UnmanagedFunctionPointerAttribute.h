#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class UnmanagedFunctionPointerAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "UnmanagedFunctionPointerAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.InteropServices.CallingConvention */
				template <typename T = int> T m_callingConvention() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_callingConvention");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.CallingConvention */
				void set_m_callingConvention(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_callingConvention");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Runtime.InteropServices.CallingConvention */
				template <typename T = int> T get_CallingConvention() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallingConvention", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
