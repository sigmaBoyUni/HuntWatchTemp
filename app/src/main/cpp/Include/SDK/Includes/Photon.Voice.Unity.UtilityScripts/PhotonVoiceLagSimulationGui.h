#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class PhotonVoiceLagSimulationGui : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "PhotonVoiceLagSimulationGui", BNM::Image("PhotonVoice.dll"));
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
					/* @brief Orig Type: UnityEngine.Rect */
					template <typename T = BNM::Structures::Unity::Rect> T windowRect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("windowRect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Rect */
					void set_windowRect(BNM::Structures::Unity::Rect value) {
						static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("windowRect");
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T visible() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("visible");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_visible(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("visible");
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
					/* @brief Orig Type: System.Single */
					template <typename T = float> T debugLostPercent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugLostPercent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_debugLostPercent(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("debugLostPercent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnGUI() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T NetSimHasNoPeerWindow(int windowId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetSimHasNoPeerWindow", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](windowId);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T NetSimWindow(int windowId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetSimWindow", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](windowId);
					}
					
				};
			}
		}
	}
}
