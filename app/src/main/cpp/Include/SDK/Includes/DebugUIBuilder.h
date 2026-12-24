#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DebugUIBuilder : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DebugUIBuilder", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DEBUG_PANE_CENTER() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEBUG_PANE_CENTER");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_DEBUG_PANE_CENTER(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEBUG_PANE_CENTER");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DEBUG_PANE_RIGHT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEBUG_PANE_RIGHT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_DEBUG_PANE_RIGHT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEBUG_PANE_RIGHT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DEBUG_PANE_LEFT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEBUG_PANE_LEFT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_DEBUG_PANE_LEFT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEBUG_PANE_LEFT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T buttonPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_buttonPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("buttonPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T labelPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("labelPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_labelPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("labelPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sliderPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sliderPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_sliderPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sliderPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T dividerPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dividerPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_dividerPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dividerPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T togglePrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("togglePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_togglePrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("togglePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T radioPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radioPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_radioPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("radioPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T uiHelpersToInstantiate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uiHelpersToInstantiate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_uiHelpersToInstantiate(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uiHelpersToInstantiate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T targetContentPanels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetContentPanels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform[] */
		void set_targetContentPanels(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("targetContentPanels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T reEnable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reEnable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean[] */
		void set_reEnable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("reEnable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T toEnable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("toEnable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_toEnable(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("toEnable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T toDisable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("toDisable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_toDisable(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("toDisable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DebugUIBuilder */
		template <typename T = GlobalNamespace::DebugUIBuilder*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: DebugUIBuilder */
		static void set_instance(GlobalNamespace::DebugUIBuilder* value) {
			static BNM::Field<GlobalNamespace::DebugUIBuilder*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T elementSpacing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elementSpacing");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_elementSpacing(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("elementSpacing");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T marginH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("marginH");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_marginH(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("marginH");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T marginV() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("marginV");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_marginV(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("marginV");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T insertPositions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("insertPositions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2[] */
		void set_insertPositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("insertPositions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.RectTransform>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T insertedElements() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("insertedElements");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.RectTransform>[] */
		void set_insertedElements(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("insertedElements");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T menuOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("menuOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_menuOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("menuOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_rig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UI.ToggleGroup> */
		template <typename T = void* /*GENERICTYPE*/> T radioGroups() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radioGroups");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UI.ToggleGroup> */
		void set_radioGroups(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("radioGroups");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LaserPointer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LaserPointer */
		void set_lp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LineRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LineRenderer */
		void set_lr(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LaserPointer/LaserBeamBehavior */
		template <typename T = int> T laserBeamBehavior() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("laserBeamBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LaserPointer/LaserBeamBehavior */
		void set_laserBeamBehavior(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("laserBeamBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Show() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Show", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Hide() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Relayout() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Relayout", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddRect(BNM::IL2CPP::Il2CppObject* r, int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRect", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, targetCanvas);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddButton(BNM::Structures::Mono::String* label, BNM::IL2CPP::Il2CppObject* handler, int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddButton", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](label, handler, targetCanvas);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddLabel(BNM::Structures::Mono::String* label, int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLabel", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](label, targetCanvas);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddSlider(BNM::Structures::Mono::String* label, float min, float max, BNM::IL2CPP::Il2CppObject* onValueChanged, bool wholeNumbersOnly, int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSlider", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](label, min, max, onValueChanged, wholeNumbersOnly, targetCanvas);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDivider(int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDivider", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetCanvas);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddToggle(BNM::Structures::Mono::String* label, BNM::IL2CPP::Il2CppObject* onValueChanged, int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToggle", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](label, onValueChanged, targetCanvas);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddToggle_1(BNM::Structures::Mono::String* label, BNM::IL2CPP::Il2CppObject* onValueChanged, bool defaultValue, int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToggle", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](label, onValueChanged, defaultValue, targetCanvas);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AddRadio(BNM::Structures::Mono::String* label, BNM::Structures::Mono::String* group, BNM::IL2CPP::Il2CppObject* handler, int targetCanvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRadio", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](label, group, handler, targetCanvas);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ToggleLaserPointer(bool isOn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleLaserPointer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isOn);
		}
		
	};
}
