#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ColorBlockFormatter$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ColorBlockFormatter`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T FloatSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FloatSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<System.Single> */
			static void set_FloatSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FloatSerializer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<UnityEngine.Color> */
			template <typename T = void* /*GENERICTYPE*/> static T ColorSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ColorSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<UnityEngine.Color> */
			static void set_ColorSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ColorSerializer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T normalColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normalColor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			static void set_normalColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("normalColor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T highlightedColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("highlightedColor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			static void set_highlightedColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("highlightedColor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T pressedColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pressedColor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			static void set_pressedColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pressedColor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T disabledColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disabledColor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			static void set_disabledColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("disabledColor");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T colorMultiplier() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMultiplier");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			static void set_colorMultiplier(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("colorMultiplier");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T fadeDuration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeDuration");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			static void set_fadeDuration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fadeDuration");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Read(void* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}
