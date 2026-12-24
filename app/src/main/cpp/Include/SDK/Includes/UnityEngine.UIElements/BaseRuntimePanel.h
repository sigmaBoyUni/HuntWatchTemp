#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class BaseRuntimePanel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "BaseRuntimePanel", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectableGameObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectableGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_m_SelectableGameObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectableGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_CurrentRuntimePanelCounter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CurrentRuntimePanelCounter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_CurrentRuntimePanelCounter(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_CurrentRuntimePanelCounter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_RuntimePanelCreationIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RuntimePanelCreationIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_RuntimePanelCreationIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RuntimePanelCreationIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_SortingPriority() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortingPriority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_SortingPriority(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SortingPriority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T destroyed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("destroyed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_destroyed(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("destroyed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StandardWorldSpaceShader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StandardWorldSpaceShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Shader */
			void set_m_StandardWorldSpaceShader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StandardWorldSpaceShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DrawToCameras() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DrawToCameras");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DrawToCameras(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DrawToCameras");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RenderTexture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T targetTexture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetTexture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RenderTexture */
			void set_targetTexture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetTexture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T panelToWorld() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("panelToWorld");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_panelToWorld(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("panelToWorld");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $targetDisplay$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$targetDisplay$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$targetDisplay$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$targetDisplay$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<UnityEngine.Vector2,UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> static T DefaultScreenToPanelSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultScreenToPanelSpace");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<UnityEngine.Vector2,UnityEngine.Vector2> */
			static void set_DefaultScreenToPanelSpace(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DefaultScreenToPanelSpace");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<UnityEngine.Vector2,UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> T m_ScreenToPanelSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScreenToPanelSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<UnityEngine.Vector2,UnityEngine.Vector2> */
			void set_m_ScreenToPanelSpace(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScreenToPanelSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectableGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectableGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectableGameObject(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectableGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_sortingPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sortingPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sortingPriority(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sortingPriority", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_destroyed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_destroyed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_destroyed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_destroyed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_standardWorldSpaceShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_standardWorldSpaceShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_drawToCameras() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_drawToCameras", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_drawToCameras(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_drawToCameras", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_targetDisplay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetDisplay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_targetDisplay(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetDisplay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_screenRenderingWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenRenderingWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_screenRenderingHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenRenderingHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Repaint(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Repaint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Func`2<UnityEngine.Vector2,UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> T get_screenToPanelSpace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenToPanelSpace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_screenToPanelSpace(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_screenToPanelSpace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T ScreenToPanel(BNM::Structures::Unity::Vector2 screen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screen);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ScreenToPanel_1(BNM::Structures::Unity::Vector2 screenPosition, BNM::Structures::Unity::Vector2 screenDelta, BNM::IL2CPP::Il2CppObject** panelPosition, BNM::IL2CPP::Il2CppObject** panelDelta, bool allowOutside) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenToPanel", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenPosition, screenDelta, panelPosition, panelDelta, allowOutside);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AssignPanelToComponents(UnityEngine::UIElements::BaseRuntimePanel* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignPanelToComponents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PointerLeavesPanel(int pointerId, BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointerLeavesPanel", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId, position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PointerEntersPanel(int pointerId, BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointerEntersPanel", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId, position);
			}
			
		};
	}
}
