#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class BaseDataReaderWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "BaseDataReaderWriter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.NodeInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.NodeInfo[] */
			void set_nodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T nodesLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodesLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_nodesLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nodesLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.TwoWaySerializationBinder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Binder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Binder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Binder(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Binder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInArrayNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInArrayNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NodeDepth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NodeDepth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.NodeInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_NodesArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NodesArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.NodeInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushNode(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushNode_1(BNM::Structures::Mono::String* name, int id, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushNode", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, id, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExpandNodes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandNodes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopNode(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearNodes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearNodes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
