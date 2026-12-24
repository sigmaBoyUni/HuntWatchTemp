#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DebugTree {
			class InteractorGroupNodeUI : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DebugTree", "InteractorGroupNodeUI", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _childArea() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_childArea");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RectTransform */
				void set__childArea(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_childArea");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _connectingLine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_connectingLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RectTransform */
				void set__connectingLine(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_connectingLine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TMPro.TextMeshProUGUI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _label() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_label");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TMPro.TextMeshProUGUI */
				void set__label(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_label");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UI.Image */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeImage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeImage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Image */
				void set__activeImage(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeImage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _selectColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__selectColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_selectColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _hoverColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__hoverColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_hoverColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _normalColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_normalColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__normalColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_normalColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T _disabledColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disabledColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set__disabledColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_disabledColor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OBJNAME_FORMAT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OBJNAME_FORMAT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OBJNAME_FORMAT(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OBJNAME_FORMAT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.ITreeNode`1<Oculus.Interaction.IInteractor> */
				template <typename T = void* /*GENERICTYPE*/> T _boundNode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boundNode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.DebugTree.ITreeNode`1<Oculus.Interaction.IInteractor> */
				void set__boundNode(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_boundNode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isRoot() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isRoot(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isDuplicate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isDuplicate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isDuplicate(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isDuplicate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChildArea() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChildArea", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Bind(void* /*GENERICTYPE*/ node, bool isRoot, bool isDuplicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, isRoot, isDuplicate);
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetLabelText(void* /*GENERICTYPE*/ node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLabelText", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
				}
				
			};
		}
	}
}
