#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class PingMono : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "PingMono", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Net.Sockets.Socket */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T sock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Sockets.Socket */
			void set_sock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T StartPing(BNM::Structures::Mono::String* ip) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ip);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Done() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Done", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
