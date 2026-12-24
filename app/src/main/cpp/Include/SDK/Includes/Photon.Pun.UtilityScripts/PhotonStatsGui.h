#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PhotonStatsGui : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PhotonStatsGui", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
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
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
				template <typename T = void> T TrafficStatsWindow(int windowID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrafficStatsWindow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](windowID);
				}
				
			};
		}
	}
}
