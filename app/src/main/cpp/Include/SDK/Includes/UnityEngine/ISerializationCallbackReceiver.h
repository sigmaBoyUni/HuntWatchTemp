#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ISerializationCallbackReceiver
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ISerializationCallbackReceiver", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnBeforeSerialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSerialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnAfterDeserialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterDeserialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
