#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportAimHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportAimHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPoints(void* /*GENERICTYPE*/ points) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoints", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points);
		}
		
	};
}
