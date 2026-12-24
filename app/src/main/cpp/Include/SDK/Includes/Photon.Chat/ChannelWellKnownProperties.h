#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChannelWellKnownProperties : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChannelWellKnownProperties", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MaxSubscribers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxSubscribers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MaxSubscribers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MaxSubscribers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PublishSubscribers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PublishSubscribers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PublishSubscribers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PublishSubscribers");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
