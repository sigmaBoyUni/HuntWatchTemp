#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PhotonLagSimulationGui : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PhotonLagSimulationGui", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> T WindowRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rect */
				void set_WindowRect(BNM::Structures::Unity::Rect value) {
					static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("WindowRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T WindowId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_WindowId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WindowId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Visible() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Visible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Visible(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Visible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonPeer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Peer$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Peer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.PhotonPeer */
				void set_$Peer$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Peer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonPeer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Peer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Peer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Peer(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Peer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
