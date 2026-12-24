#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class FastTypeComparer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "FastTypeComparer", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: Sirenix.Serialization.Utilities.FastTypeComparer */
				template <typename T = Sirenix::Serialization::Utilities::FastTypeComparer*> static T Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Sirenix.Serialization.Utilities.FastTypeComparer */
				static void set_Instance(Sirenix::Serialization::Utilities::FastTypeComparer* value) {
					static BNM::Field<Sirenix::Serialization::Utilities::FastTypeComparer*> __bnm__field__ = StaticClass().GetField("Instance");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::MonoType* x, BNM::MonoType* y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode(BNM::MonoType* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				
			};
		}
	}
}
