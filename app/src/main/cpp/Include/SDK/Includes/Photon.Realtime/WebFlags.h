#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class WebFlags : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "WebFlags", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.WebFlags */
			template <typename T = Photon::Realtime::WebFlags*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.WebFlags */
			static void set_Default(Photon::Realtime::WebFlags* value) {
				static BNM::Field<Photon::Realtime::WebFlags*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T WebhookFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebhookFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_WebhookFlags(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("WebhookFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T HttpForwardConst() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpForwardConst");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_HttpForwardConst(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("HttpForwardConst");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SendAuthCookieConst() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendAuthCookieConst");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SendAuthCookieConst(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SendAuthCookieConst");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SendSyncConst() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendSyncConst");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SendSyncConst(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SendSyncConst");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SendStateConst() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendStateConst");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SendStateConst(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SendStateConst");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HttpForward() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HttpForward", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HttpForward(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HttpForward", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SendAuthCookie() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendAuthCookie", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SendAuthCookie(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendAuthCookie", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SendSync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendSync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SendSync(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendSync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SendState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SendState(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
