#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ExtraMessageTypesHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ExtraMessageTypesHandler", BNM::Image("Oculus.Platform.dll"));
		}
		
		
		/* @brief Orig Type: Oculus.Platform.Message */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::Types::nuint messageHandle, BNM::Types::uint message_type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageHandle, message_type);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::nuint messageHandle, BNM::Types::uint message_type, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageHandle, message_type, callback, $object);
		}
		/* @brief Orig Type: Oculus.Platform.Message */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
