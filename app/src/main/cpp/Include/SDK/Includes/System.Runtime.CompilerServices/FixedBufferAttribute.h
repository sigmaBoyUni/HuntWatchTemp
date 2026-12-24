#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class FixedBufferAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "FixedBufferAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T $ElementType$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ElementType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_$ElementType$(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$ElementType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $Length$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Length$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$Length$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Length$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ElementType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElementType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
