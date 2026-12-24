#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class RemoteVoiceLink : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "RemoteVoiceLink", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: Photon.Voice.VoiceInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Info() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Info");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.VoiceInfo */
				void set_Info(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Info");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T PlayerId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_PlayerId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PlayerId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T VoiceId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VoiceId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_VoiceId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("VoiceId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ChannelId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChannelId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ChannelId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ChannelId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Photon.Voice.FrameOut`1<System.Single>> */
				template <typename T = void* /*GENERICTYPE*/> T FloatFrameDecoded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FloatFrameDecoded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Photon.Voice.FrameOut`1<System.Single>> */
				void set_FloatFrameDecoded(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FloatFrameDecoded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RemoteVoiceRemoved() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RemoteVoiceRemoved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_RemoteVoiceRemoved(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RemoteVoiceRemoved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T cached() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cached");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_cached(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("cached");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_FloatFrameDecoded(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_FloatFrameDecoded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_FloatFrameDecoded(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_FloatFrameDecoded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_RemoteVoiceRemoved(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_RemoteVoiceRemoved", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_RemoteVoiceRemoved(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_RemoteVoiceRemoved", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRemoteVoiceRemoveAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoteVoiceRemoveAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDecodedFrameFloatAction(void* /*GENERICTYPE*/ floats) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDecodedFrameFloatAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](floats);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(Photon::Voice::Unity::RemoteVoiceLink* other) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
				}
				
			};
		}
	}
}
