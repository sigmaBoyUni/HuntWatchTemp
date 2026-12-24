#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class Comparer$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "Comparer`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Comparer`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T defaultComparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultComparer");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Comparer`1<T> */
				static void set_defaultComparer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("defaultComparer");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.Comparer`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T get_Default() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.Comparer`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateComparer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateComparer", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Compare(void* x, void* y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T System_Collections_IComparer_Compare(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IComparer.Compare", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				
			};
		}
	}
}
