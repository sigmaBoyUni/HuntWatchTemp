#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class TinyJsonDeserializer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "TinyJsonDeserializer", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.IO.TextReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T reader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.TextReader */
			void set_reader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T contextRoot() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contextRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_contextRoot(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("contextRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T numberFormat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberFormat");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.NumberFormatInfo */
			static void set_numberFormat(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("numberFormat");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T builder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("builder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_builder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("builder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Deserialize(BNM::Structures::Mono::String* text, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* populate, BNM::IL2CPP::Il2CppObject* contextRoot) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 4);
				return __bnm__method__(text, type, populate, contextRoot);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize_1(BNM::MonoType* tp, BNM::IL2CPP::Il2CppObject* populate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tp, populate);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T DeserializeUnityObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T DeserializeUnityObjectInner() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObjectInner", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EatWhitespace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatWhitespace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Eat(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Eat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T EatUntil(BNM::Structures::Mono::String* c, bool inString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatUntil", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, inString);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryEat(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T EatField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipFieldData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipFieldData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
