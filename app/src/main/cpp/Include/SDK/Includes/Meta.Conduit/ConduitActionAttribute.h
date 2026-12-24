#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class ConduitActionAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "ConduitActionAttribute", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Intent$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Intent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Intent$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Intent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $MinConfidence$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MinConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$MinConfidence$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$MinConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T DEFAULT_MIN_CONFIDENCE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_MIN_CONFIDENCE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_DEFAULT_MIN_CONFIDENCE(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DEFAULT_MIN_CONFIDENCE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $MaxConfidence$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MaxConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$MaxConfidence$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$MaxConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T DEFAULT_MAX_CONFIDENCE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_MAX_CONFIDENCE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_DEFAULT_MAX_CONFIDENCE(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DEFAULT_MAX_CONFIDENCE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T $Aliases$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Aliases$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_$Aliases$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Aliases$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ValidatePartial$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ValidatePartial$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ValidatePartial$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ValidatePartial$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Intent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Intent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Intent(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Intent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MinConfidence() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinConfidence", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinConfidence(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinConfidence", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MaxConfidence() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxConfidence", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxConfidence(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxConfidence", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_Aliases() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Aliases", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Aliases(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Aliases", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ValidatePartial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidatePartial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ValidatePartial(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValidatePartial", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
