#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class PhotonCodes

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "PhotonCodes", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T ClientKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_ClientKey(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T ModeKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ModeKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_ModeKey(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ModeKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T ServerKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_ServerKey(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ServerKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T InitEncryption() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitEncryption");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_InitEncryption(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("InitEncryption");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T Ping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ping");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_Ping(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Ping");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T Ok() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ok");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_Ok(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Ok");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
