#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class NCommandPool : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "NCommandPool", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Stack`1<ExitGames.Client.Photon.NCommand> */
				template <typename T = void* /*GENERICTYPE*/> T pool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Stack`1<ExitGames.Client.Photon.NCommand> */
				void set_pool(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.NCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Acquire(BNM::IL2CPP::Il2CppObject* peer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inBuff, BNM::IL2CPP::Il2CppObject* readingOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peer, inBuff, readingOffset);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Acquire_1(BNM::IL2CPP::Il2CppObject* peer, BNM::Types::byte commandType, BNM::IL2CPP::Il2CppObject* payload, BNM::Types::byte channel) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peer, commandType, payload, channel);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Release(BNM::IL2CPP::Il2CppObject* nCommand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nCommand);
				}
				
			};
		}
	}
}
