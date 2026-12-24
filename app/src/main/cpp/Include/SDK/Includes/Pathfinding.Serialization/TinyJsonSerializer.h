#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class TinyJsonSerializer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "TinyJsonSerializer", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T output() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("output");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_output(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("output");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Action`1<System.Object>> */
			template <typename T = void* /*GENERICTYPE*/> T serializers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Action`1<System.Object>> */
			void set_serializers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("serializers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T invariantCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invariantCulture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_invariantCulture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("invariantCulture");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Serialize(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 2);
				return __bnm__method__(obj, output);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Serialize_1(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T QuotedField(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* contents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuotedField", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, contents);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeUnityObject(BNM::UnityEngine::Object* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeUnityObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_0(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_1(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_1", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_7(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_7", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_2(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_2", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_3(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_3", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_4(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_4", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_5(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_5", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__4_6(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__4_6", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			
		};
	}
}
