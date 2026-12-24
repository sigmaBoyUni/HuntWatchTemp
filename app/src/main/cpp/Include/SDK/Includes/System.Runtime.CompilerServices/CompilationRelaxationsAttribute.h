#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class CompilationRelaxationsAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "CompilationRelaxationsAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_relaxations() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_relaxations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_relaxations(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_relaxations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CompilationRelaxations() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompilationRelaxations", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
