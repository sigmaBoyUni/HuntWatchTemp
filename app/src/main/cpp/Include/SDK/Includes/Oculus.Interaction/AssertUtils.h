#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class AssertUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "AssertUtils", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HiglightColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HiglightColor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_HiglightColor(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HiglightColor");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssertIsTrue(BNM::IL2CPP::Il2CppObject* component, bool $value, BNM::Structures::Mono::String* whyItFailed, BNM::Structures::Mono::String* whereItFailed, BNM::Structures::Mono::String* howToFix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssertIsTrue", 5);
				return __bnm__method__(component, $value, whyItFailed, whereItFailed, howToFix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssertAspect(BNM::IL2CPP::Il2CppObject* component, void* aspect, BNM::Structures::Mono::String* aspectLocation, BNM::Structures::Mono::String* whyItFailed, BNM::Structures::Mono::String* whereFailed, BNM::Structures::Mono::String* howToFix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssertAspect", 6);
				return __bnm__method__(component, aspect, aspectLocation, whyItFailed, whereFailed, howToFix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssertField(BNM::IL2CPP::Il2CppObject* component, void* $value, BNM::Structures::Mono::String* variableName, BNM::Structures::Mono::String* whyItFailed, BNM::Structures::Mono::String* whereItFailed, BNM::Structures::Mono::String* howToFix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssertField", 6);
				return __bnm__method__(component, $value, variableName, whyItFailed, whereItFailed, howToFix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssertCollectionField(BNM::IL2CPP::Il2CppObject* component, void* /*GENERICTYPE*/ $value, BNM::Structures::Mono::String* variableName, BNM::Structures::Mono::String* whyItFailed, BNM::Structures::Mono::String* whereFailed, BNM::Structures::Mono::String* howToFix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssertCollectionField", 6);
				return __bnm__method__(component, $value, variableName, whyItFailed, whereFailed, howToFix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssertCollectionItems(BNM::IL2CPP::Il2CppObject* component, void* /*GENERICTYPE*/ $value, BNM::Structures::Mono::String* variableName, BNM::Structures::Mono::String* whyItFailed, BNM::Structures::Mono::String* whereItFailed, BNM::Structures::Mono::String* howToFix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssertCollectionItems", 6);
				return __bnm__method__(component, $value, variableName, whyItFailed, whereItFailed, howToFix);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Nicify(BNM::Structures::Mono::String* variableName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Nicify", 1);
				return __bnm__method__(variableName);
			}
			
		};
	}
}
