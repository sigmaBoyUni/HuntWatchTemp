#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChannelCreationOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChannelCreationOptions", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: Photon.Chat.ChannelCreationOptions */
			template <typename T = Photon::Chat::ChannelCreationOptions*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Chat.ChannelCreationOptions */
			static void set_Default(Photon::Chat::ChannelCreationOptions* value) {
				static BNM::Field<Photon::Chat::ChannelCreationOptions*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $PublishSubscribers$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PublishSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$PublishSubscribers$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$PublishSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $MaxSubscribers$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MaxSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$MaxSubscribers$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$MaxSubscribers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PublishSubscribers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublishSubscribers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PublishSubscribers(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PublishSubscribers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxSubscribers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxSubscribers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxSubscribers(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxSubscribers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
