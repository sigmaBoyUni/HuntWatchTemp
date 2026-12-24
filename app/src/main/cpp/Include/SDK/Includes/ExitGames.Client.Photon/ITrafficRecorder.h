#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class ITrafficRecorder
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "ITrafficRecorder", BNM::Image("Photon3Unity3D.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Enabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Enabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Enabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Enabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Record(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inBuffer, int length, bool incoming, short peerId, BNM::IL2CPP::Il2CppObject* connection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Record", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inBuffer, length, incoming, peerId, connection);
				}
				
			};
		}
	}
}
