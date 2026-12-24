#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class PhotonVoiceStatsGui : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "PhotonVoiceStatsGui", BNM::Image("PhotonVoice.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T statsWindowOn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("statsWindowOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_statsWindowOn(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("statsWindowOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T statsOn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("statsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_statsOn(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("statsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T healthStatsVisible() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("healthStatsVisible");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_healthStatsVisible(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("healthStatsVisible");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T trafficStatsOn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trafficStatsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_trafficStatsOn(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trafficStatsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T buttonsOn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_buttonsOn(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("buttonsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T voiceStatsOn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceStatsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_voiceStatsOn(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("voiceStatsOn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Rect */
					template <typename T = BNM::Structures::Unity::Rect> T statsRect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("statsRect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Rect */
					void set_statsRect(BNM::Structures::Unity::Rect value) {
						static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("statsRect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T windowId() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("windowId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_windowId(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("windowId");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.PhotonPeer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T peer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: ExitGames.Client.Photon.PhotonPeer */
					void set_peer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("peer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Photon.Voice.Unity.VoiceConnection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceConnection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceConnection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Voice.Unity.VoiceConnection */
					void set_voiceConnection(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceConnection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Photon.Voice.VoiceClient */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceClient() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceClient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Voice.VoiceClient */
					void set_voiceClient(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceClient");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnGUI() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T TrafficStatsWindow(int windowId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrafficStatsWindow", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](windowId);
					}
					
				};
			}
		}
	}
}
