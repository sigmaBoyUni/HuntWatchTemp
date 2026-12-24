#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NewLayoutMsg

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NewLayoutMsg", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputRemoting/Message> */
		template <typename T = void* /*GENERICTYPE*/> static T Create(BNM::IL2CPP::Il2CppObject* sender, BNM::Structures::Mono::String* layoutName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
			return __bnm__method__(sender, layoutName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Process(BNM::IL2CPP::Il2CppObject* receiver, BNM::IL2CPP::Il2CppObject* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
			return __bnm__method__(receiver, msg);
		}
		
	};
}
