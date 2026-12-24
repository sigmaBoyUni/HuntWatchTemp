#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ILogHandler
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ILogHandler", BNM::Image("UnityEngine.CoreModule.dll"));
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
