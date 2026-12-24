#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class AudioClipStreamDelegate : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "AudioClipStreamDelegate", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* clipStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipStream);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* clipStream, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipStream, callback, $object);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				
			};
		}
	}
}
