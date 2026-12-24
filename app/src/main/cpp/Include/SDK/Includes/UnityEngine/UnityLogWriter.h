#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class UnityLogWriter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UnityLogWriter", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteStringToUnityLog(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStringToUnityLog", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteStringToUnityLogImpl(BNM::Structures::Mono::String* s) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::UnityLogWriter::WriteStringToUnityLogImpl");
			return (T)__bnm__method__(s);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_1(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
		}
		
	};
}
