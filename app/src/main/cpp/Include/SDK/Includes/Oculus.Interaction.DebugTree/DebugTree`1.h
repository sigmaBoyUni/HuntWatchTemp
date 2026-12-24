#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DebugTree {
			class DebugTree$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DebugTree", "DebugTree`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<TLeaf,Oculus.Interaction.DebugTree.DebugTree`1/Node<TLeaf>> */
				template <typename T = void* /*GENERICTYPE*/> T _existingNodes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_existingNodes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<TLeaf,Oculus.Interaction.DebugTree.DebugTree`1/Node<TLeaf>> */
				void set__existingNodes(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_existingNodes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TLeaf */
				template <typename T = void*> T Root() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TLeaf */
				void set_Root(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("Root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.DebugTree`1/Node<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T _rootNode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootNode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.DebugTree.DebugTree`1/Node<TLeaf> */
				void set__rootNode(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rootNode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.DebugTree.ITreeNode`1<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T GetRootNode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootNode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Rebuild() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.DebugTree`1/Node<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T BuildTree(void* root) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildTree", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.DebugTree`1/Node<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T BuildTreeRecursive(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildTreeRecursive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetChildren(void* node, void** children) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetChildren", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, children);
				}
				/* @brief Orig Type: Oculus.Interaction.DebugTree.DebugTree`1/Node<TLeaf> */
				template <typename T = void* /*GENERICTYPE*/> T BuildTreeRecursiveb__8_0(void* child) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<BuildTreeRecursive>b__8_0", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
				}
				
			};
		}
	}
}
