#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class JsonUtility

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "JsonUtility", BNM::Image("UnityEngine.JSONSerializeModule.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToJsonInternal(BNM::IL2CPP::Il2CppObject* obj, bool prettyPrint) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::JsonUtility::ToJsonInternal");
			return (T)__bnm__method__(obj, prettyPrint);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromJsonInternal(BNM::Structures::Mono::String* json, BNM::IL2CPP::Il2CppObject* objectToOverwrite, BNM::MonoType* type) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, BNM::MonoType*))BNM::GetExternMethod("UnityEngine::JsonUtility::FromJsonInternal");
			return (T)__bnm__method__(json, objectToOverwrite, type);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToJson(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToJson_1(BNM::IL2CPP::Il2CppObject* obj, bool prettyPrint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 2);
			return __bnm__method__(obj, prettyPrint);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T FromJson(BNM::Structures::Mono::String* json) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJson", 1);
			return __bnm__method__(json);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromJson_1(BNM::Structures::Mono::String* json, BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJson", 2);
			return __bnm__method__(json, type);
		}
		
	};
}
