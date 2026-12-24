#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class ButtonInsideScrollList : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "ButtonInsideScrollList", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UI.ScrollRect */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T scrollRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scrollRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.ScrollRect */
				void set_scrollRect(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("scrollRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp(BNM::IL2CPP::Il2CppObject* eventData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
				}
				
			};
		}
	}
}
