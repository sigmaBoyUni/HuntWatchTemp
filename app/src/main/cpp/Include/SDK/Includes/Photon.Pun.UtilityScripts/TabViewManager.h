#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class TabViewManager : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "TabViewManager", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UI.ToggleGroup */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ToggleGroup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ToggleGroup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.ToggleGroup */
				void set_ToggleGroup(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ToggleGroup");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.TabViewManager/Tab[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Tabs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Tabs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.TabViewManager/Tab[] */
				void set_Tabs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Tabs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.TabViewManager/TabChangeEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnTabChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnTabChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.TabViewManager/TabChangeEvent */
				void set_OnTabChanged(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnTabChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.TabViewManager/Tab */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CurrentTab() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentTab");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.TabViewManager/Tab */
				void set_CurrentTab(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CurrentTab");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UI.Toggle,Photon.Pun.UtilityScripts.TabViewManager/Tab> */
				template <typename T = void* /*GENERICTYPE*/> T Tab_lut() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Tab_lut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UI.Toggle,Photon.Pun.UtilityScripts.TabViewManager/Tab> */
				void set_Tab_lut(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Tab_lut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SelectTab(BNM::Structures::Mono::String* id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectTab", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTabSelected(BNM::IL2CPP::Il2CppObject* tab) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTabSelected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tab);
				}
				
			};
		}
	}
}
