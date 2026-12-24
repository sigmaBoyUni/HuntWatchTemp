#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class DebugLogHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "DebugLogHandler", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Log(int level, int options, BNM::Structures::Mono::String* msg, BNM::UnityEngine::Object* obj) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::Structures::Mono::String*, BNM::UnityEngine::Object*))BNM::GetExternMethod("UnityEngine::DebugLogHandler::Internal_Log");
			return (T)__bnm__method__(level, options, msg, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_LogException(BNM::IL2CPP::Il2CppObject* ex, BNM::UnityEngine::Object* obj) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::UnityEngine::Object*))BNM::GetExternMethod("UnityEngine::DebugLogHandler::Internal_LogException");
			return (T)__bnm__method__(ex, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogFormat(int logType, BNM::UnityEngine::Object* context, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFormat", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logType, context, format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogException(BNM::IL2CPP::Il2CppObject* exception, BNM::UnityEngine::Object* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception, context);
		}
		
	};
}
