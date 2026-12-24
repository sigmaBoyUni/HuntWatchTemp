#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DebugTree {
			class DebugTreeUI$1 : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DebugTree", "DebugTreeUI`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.RectTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _contentArea() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contentArea");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RectTransform */
				void set__contentArea(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_contentArea");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TMPro.TMP_Text */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _title() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_title");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TMPro.TMP_Text */
				void set__title(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_title");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _buildTreeOnStart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buildTreeOnStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__buildTreeOnStart(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_buildTreeOnStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.DebugTree`1<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T _tree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.DebugTree.DebugTree`1<TLeaf> */
				void set__tree(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.DebugTree.ITreeNode`1<TLeaf>,Oculus.Interaction.DebugTree.INodeUI`1<TLeaf>> */
				template <typename T = void* /*GENERICTYPE*/> T _nodeToUI() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nodeToUI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.DebugTree.ITreeNode`1<TLeaf>,Oculus.Interaction.DebugTree.INodeUI`1<TLeaf>> */
				void set__nodeToUI(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_nodeToUI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: TLeaf */
				template <typename T = void*> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.INodeUI`1<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T get_NodePrefab() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NodePrefab", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BuildTree() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildTree", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BuildTreeRecursive(BNM::IL2CPP::Il2CppObject* parent, void* /*GENERICTYPE*/ node, bool isRoot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildTreeRecursive", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent, node, isRoot);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearContentArea() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearContentArea", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTitleText() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTitleText", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.DebugTree`1<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T InstantiateTree(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstantiateTree", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T TitleForValue(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TitleForValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
