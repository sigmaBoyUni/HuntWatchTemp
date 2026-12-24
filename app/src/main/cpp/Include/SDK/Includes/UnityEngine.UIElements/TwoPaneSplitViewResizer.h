#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TwoPaneSplitViewResizer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TwoPaneSplitViewResizer", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_Start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_Start(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_Start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Active() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Active");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Active(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Active");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TwoPaneSplitView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SplitView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SplitView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TwoPaneSplitView */
			void set_m_SplitView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SplitView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_Direction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Direction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_Direction(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Direction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TwoPaneSplitViewOrientation */
			template <typename T = int> T m_Orientation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Orientation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TwoPaneSplitViewOrientation */
			void set_m_Orientation(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Orientation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fixedPane() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedPane", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_flexedPane() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexedPane", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_fixedPaneMinDimension() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedPaneMinDimension", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexedPaneMinDimension() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexedPaneMinDimension", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallbacksOnTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallbacksOnTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterCallbacksFromTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallbacksFromTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyDelta(float delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDelta", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delta);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerMove(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerUp(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			
		};
	}
}
