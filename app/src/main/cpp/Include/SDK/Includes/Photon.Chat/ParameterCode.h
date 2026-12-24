#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ParameterCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ParameterCode", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ApplicationId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ApplicationId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ApplicationId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ApplicationId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Secret() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Secret");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Secret(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Secret");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AppVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AppVersion(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AppVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ClientAuthenticationType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientAuthenticationType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ClientAuthenticationType(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientAuthenticationType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ClientAuthenticationParams() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientAuthenticationParams");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ClientAuthenticationParams(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientAuthenticationParams");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ClientAuthenticationData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClientAuthenticationData");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ClientAuthenticationData(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ClientAuthenticationData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Region() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Region");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Region(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Region");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Address() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Address");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Address(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Address");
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
