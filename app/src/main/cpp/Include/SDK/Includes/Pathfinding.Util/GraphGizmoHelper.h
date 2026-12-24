#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class GraphGizmoHelper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "GraphGizmoHelper", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Util.RetainedGizmos/Hasher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $hasher$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hasher$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.RetainedGizmos/Hasher */
			void set_$hasher$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$hasher$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.RetainedGizmos */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T gizmos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gizmos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.RetainedGizmos */
			void set_gizmos(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gizmos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.PathHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T debugData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.PathHandler */
			void set_debugData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("debugData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> T debugPathID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugPathID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt16 */
			void set_debugPathID(BNM::Types::ushort value) {
				static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("debugPathID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.GraphDebugMode */
			template <typename T = int> T debugMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.GraphDebugMode */
			void set_debugMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("debugMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T showSearchTree() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showSearchTree");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_showSearchTree(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showSearchTree");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T debugFloor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugFloor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_debugFloor(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("debugFloor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T debugRoof() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugRoof");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_debugRoof(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("debugRoof");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.RetainedGizmos/Builder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $builder$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$builder$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.RetainedGizmos/Builder */
			void set_$builder$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$builder$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T drawConnectionStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawConnectionStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_drawConnectionStart(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("drawConnectionStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T drawConnectionColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawConnectionColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set_drawConnectionColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("drawConnectionColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Pathfinding.GraphNode> */
			template <typename T = void* /*GENERICTYPE*/> T drawConnection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawConnection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Pathfinding.GraphNode> */
			void set_drawConnection(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("drawConnection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Util.RetainedGizmos/Hasher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hasher() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasher", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_hasher(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasher", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Util.RetainedGizmos/Builder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_builder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_builder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_builder(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_builder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* active, BNM::IL2CPP::Il2CppObject* hasher, BNM::IL2CPP::Il2CppObject* gizmos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](active, hasher, gizmos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnterPool() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnterPool", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawConnections(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawConnections", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawConnection(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T NodeColor(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NodeColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T InSearchTree(BNM::IL2CPP::Il2CppObject* node, BNM::IL2CPP::Il2CppObject* handler, BNM::Types::ushort pathID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InSearchTree", 3);
				return __bnm__method__(node, handler, pathID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawWireTriangle(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c, BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWireTriangle", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, c, color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawTriangles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, int numTriangles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTriangles", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, colors, numTriangles);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawWireTriangles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, int numTriangles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWireTriangles", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, colors, numTriangles);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Submit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Submit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IDisposable_Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IDisposable.Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
