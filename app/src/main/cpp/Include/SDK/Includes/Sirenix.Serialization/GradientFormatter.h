#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class GradientFormatter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "GradientFormatter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<UnityEngine.GradientAlphaKey[]> */
			template <typename T = void* /*GENERICTYPE*/> static T AlphaKeysSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AlphaKeysSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<UnityEngine.GradientAlphaKey[]> */
			static void set_AlphaKeysSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AlphaKeysSerializer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<UnityEngine.GradientColorKey[]> */
			template <typename T = void* /*GENERICTYPE*/> static T ColorKeysSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ColorKeysSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<UnityEngine.GradientColorKey[]> */
			static void set_ColorKeysSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ColorKeysSerializer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ModeProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ModeProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			static void set_ModeProperty(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ModeProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T EnumSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnumSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<System.Object> */
			static void set_EnumSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EnumSerializer");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Gradient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Read(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}
