#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		class EnumUtil : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Ionic", "EnumUtil", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDescription(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDescription", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(BNM::MonoType* enumType, BNM::Structures::Mono::String* stringRepresentation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 2);
				return __bnm__method__(enumType, stringRepresentation);
			}
			/* @brief Orig Type: System.Enum[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetEnumValues(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumValues", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetEnumStrings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumStrings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse_1(BNM::MonoType* enumType, BNM::Structures::Mono::String* stringRepresentation, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 3);
				return __bnm__method__(enumType, stringRepresentation, ignoreCase);
			}
			
		};
	}
}
