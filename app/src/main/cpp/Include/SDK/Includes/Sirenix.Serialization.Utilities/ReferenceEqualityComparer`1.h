#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class ReferenceEqualityComparer$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "ReferenceEqualityComparer`1", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: Sirenix.Serialization.Utilities.ReferenceEqualityComparer`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T Default() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
					return __bnm__field__();
				}
				/* @param value Orig Type: Sirenix.Serialization.Utilities.ReferenceEqualityComparer`1<T> */
				static void set_Default(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Default");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(void* x, void* y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode(void* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				
			};
		}
	}
}
