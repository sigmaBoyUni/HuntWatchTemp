#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PointNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PointNode", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.Connection[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T connections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Connection[] */
		void set_connections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("connections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T gameObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_gameObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPosition(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnNode(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetConnections(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearConnections(bool alsoReverse) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alsoReverse);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateRecursiveG(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* pathNode, BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRecursiveG", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, pathNode, handler);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ContainsConnection(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddConnection(BNM::IL2CPP::Il2CppObject* node, BNM::Types::uint cost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddConnection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, cost);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveConnection(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Open(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject* pathNode, BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, pathNode, handler);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGizmoHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGizmoHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SerializeNode(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeNode(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SerializeReferences(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeReferences", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeReferences(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeReferences", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
