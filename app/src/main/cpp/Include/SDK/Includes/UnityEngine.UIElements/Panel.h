#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class Panel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Panel", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RootContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RootContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_RootContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RootContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualTreeUpdater */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VisualTreeUpdater() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VisualTreeUpdater");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualTreeUpdater */
			void set_m_VisualTreeUpdater(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VisualTreeUpdater");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IStylePropertyAnimationSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StylePropertyAnimationSystem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StylePropertyAnimationSystem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IStylePropertyAnimationSystem */
			void set_m_StylePropertyAnimationSystem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StylePropertyAnimationSystem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_PanelName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PanelName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_PanelName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_PanelName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_Version(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_Version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_RepaintVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RepaintVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_RepaintVersion(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_RepaintVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T m_HierarchyVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HierarchyVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_m_HierarchyVersion(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_HierarchyVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MarkerBeforeUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarkerBeforeUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			void set_m_MarkerBeforeUpdate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MarkerBeforeUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MarkerUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarkerUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			void set_m_MarkerUpdate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MarkerUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MarkerLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarkerLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			void set_m_MarkerLayout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MarkerLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MarkerBindings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarkerBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			void set_m_MarkerBindings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MarkerBindings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MarkerAnimations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MarkerAnimations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			void set_m_MarkerAnimations(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MarkerAnimations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerPickAll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerPickAll");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_MarkerPickAll(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerPickAll");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $dispatcher$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dispatcher$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventDispatcher */
			void set_$dispatcher$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$dispatcher$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TimerEventScheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Scheduler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scheduler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TimerEventScheduler */
			void set_m_Scheduler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Scheduler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.ScriptableObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ownerObject$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ownerObject$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ScriptableObject */
			void set_$ownerObject$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ownerObject$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextType */
			template <typename T = int> T $contextType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$contextType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ContextType */
			void set_$contextType$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$contextType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.SavePersistentViewData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $saveViewData$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$saveViewData$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.SavePersistentViewData */
			void set_$saveViewData$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$saveViewData$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.GetViewDataDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $getViewDataDictionary$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$getViewDataDictionary$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.GetViewDataDictionary */
			void set_$getViewDataDictionary$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$getViewDataDictionary$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $focusController$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusController$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.FocusController */
			void set_$focusController$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$focusController$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventInterests */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $IMGUIEventInterests$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IMGUIEventInterests$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventInterests */
			void set_$IMGUIEventInterests$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$IMGUIEventInterests$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.LoadResourceFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T $loadResourceFunc$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$loadResourceFunc$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.LoadResourceFunction */
			static void set_$loadResourceFunc$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$loadResourceFunc$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TimeMsFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T $TimeSinceStartup$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TimeSinceStartup$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TimeMsFunction */
			static void set_$TimeSinceStartup$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TimeSinceStartup$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $IMGUIContainersCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IMGUIContainersCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$IMGUIContainersCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$IMGUIContainersCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IMGUIContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $rootIMGUIContainer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rootIMGUIContainer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IMGUIContainer */
			void set_$rootIMGUIContainer$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rootIMGUIContainer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StandardShader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StandardShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Shader */
			void set_m_StandardShader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StandardShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.AtlasBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Atlas() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Atlas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.AtlasBase */
			void set_m_Atlas(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Atlas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ValidatingLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidatingLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ValidatingLayout(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ValidatingLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.Panel> */
			template <typename T = void* /*GENERICTYPE*/> static T beforeAnyRepaint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("beforeAnyRepaint");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.Panel> */
			static void set_beforeAnyRepaint(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("beforeAnyRepaint");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_visualTree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visualTree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dispatcher() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dispatcher", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dispatcher(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dispatcher", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TimerEventScheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_timerEventScheduler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timerEventScheduler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IScheduler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scheduler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scheduler", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IStylePropertyAnimationSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_styleAnimationSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleAnimationSystem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_styleAnimationSystem(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_styleAnimationSystem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.ScriptableObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ownerObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ownerObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ownerObject(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ownerObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextType */
			template <typename T = int> T get_contextType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contextType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contextType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contextType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.SavePersistentViewData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_saveViewData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_saveViewData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.GetViewDataDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_getViewDataDictionary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_getViewDataDictionary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_focusController(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_focusController", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.EventInterests */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IMGUIEventInterests() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IMGUIEventInterests", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IMGUIEventInterests(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IMGUIEventInterests", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.LoadResourceFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_loadResourceFunc() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_loadResourceFunc", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> static T LoadResource(BNM::Structures::Mono::String* pathName, BNM::MonoType* type, float dpiScaling) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadResource", 3);
				return __bnm__method__(pathName, type, dpiScaling);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Focus() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Focus", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Blur() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blur", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateMarkers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMarkers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.TimeMsFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_TimeSinceStartup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeSinceStartup", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_IMGUIContainersCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IMGUIContainersCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IMGUIContainersCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IMGUIContainersCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IMGUIContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rootIMGUIContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootIMGUIContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_hierarchyVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hierarchyVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_standardShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_standardShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.AtlasBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_atlas(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlas", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TimeSinceStartupMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeSinceStartupMs", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T DefaultTimeSinceStartupMs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DefaultTimeSinceStartupMs", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PickAll(BNM::IL2CPP::Il2CppObject* root, BNM::Structures::Unity::Vector2 point, void* /*GENERICTYPE*/ picked) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickAll", 3);
				return __bnm__method__(root, point, picked);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PerformPick(BNM::IL2CPP::Il2CppObject* root, BNM::Structures::Unity::Vector2 point, void* /*GENERICTYPE*/ picked) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformPick", 3);
				return __bnm__method__(root, point, picked);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PickAll_1(BNM::Structures::Unity::Vector2 point, void* /*GENERICTYPE*/ picked) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PickAll", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, picked);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pick(BNM::Structures::Unity::Vector2 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pick", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ValidateLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateAnimations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyStyles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateForRepaint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateForRepaint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Repaint(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Repaint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnVersionChanged(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVersionChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualTreeUpdater */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUpdater(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUpdater", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](phase);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Pickg__PixelOf$99_0(BNM::Structures::Unity::Vector2 p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Pick>g__PixelOf|99_0", 1);
				return __bnm__method__(p);
			}
			
		};
	}
}
