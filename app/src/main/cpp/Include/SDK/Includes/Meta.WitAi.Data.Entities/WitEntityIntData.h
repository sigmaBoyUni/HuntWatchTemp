#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Entities {
				class WitEntityIntData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Entities", "WitEntityIntData", BNM::Image("Meta.WitAi.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T op_Implicit(Meta::WitAi::Data::Entities::WitEntityIntData* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
						return __bnm__method__(data);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T op_Equality(Meta::WitAi::Data::Entities::WitEntityIntData* data, int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
						return __bnm__method__(data, $value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T op_Inequality(Meta::WitAi::Data::Entities::WitEntityIntData* data, int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
						return __bnm__method__(data, $value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T op_Equality_1(int $value, Meta::WitAi::Data::Entities::WitEntityIntData* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
						return __bnm__method__($value, data);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T op_Inequality_1(int $value, Meta::WitAi::Data::Entities::WitEntityIntData* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
						return __bnm__method__($value, data);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T GetHashCode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
