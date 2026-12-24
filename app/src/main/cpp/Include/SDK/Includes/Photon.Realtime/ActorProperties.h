#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class ActorProperties : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "ActorProperties", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PlayerName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PlayerName(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PlayerName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T IsInactive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsInactive");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_IsInactive(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("IsInactive");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T UserId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_UserId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("UserId");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
