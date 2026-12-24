#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PointedAtGameObjectInfo : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PointedAtGameObjectInfo", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PointedAtGameObjectInfo */
				template <typename T = Photon::Pun::UtilityScripts::PointedAtGameObjectInfo*> static T Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.PointedAtGameObjectInfo */
				static void set_Instance(Photon::Pun::UtilityScripts::PointedAtGameObjectInfo* value) {
					static BNM::Field<Photon::Pun::UtilityScripts::PointedAtGameObjectInfo*> __bnm__field__ = StaticClass().GetField("Instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UI.Text */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T text() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("text");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Text */
				void set_text(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("text");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T focus() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focus");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set_focus(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("focus");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetFocus(BNM::IL2CPP::Il2CppObject* pv) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFocus", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pv);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveFocus(BNM::IL2CPP::Il2CppObject* pv) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFocus", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pv);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
