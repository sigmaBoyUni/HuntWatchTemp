#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class WeakColorBlockFormatter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "WeakColorBlockFormatter", BNM::Image("Sirenix.Serialization.dll"));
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T normalColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normalColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			void set_normalColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("normalColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T highlightedColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("highlightedColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			void set_highlightedColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("highlightedColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T pressedColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pressedColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			void set_pressedColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pressedColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T disabledColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disabledColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			void set_disabledColor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("disabledColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T colorMultiplier() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMultiplier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			void set_colorMultiplier(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("colorMultiplier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T fadeDuration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeDuration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			void set_fadeDuration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fadeDuration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeImplementation(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeImplementation(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}
