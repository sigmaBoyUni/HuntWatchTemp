#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class GraphSerializationContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "GraphSerializationContext", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.GraphNode[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T id2NodeMapping() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("id2NodeMapping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.GraphNode[] */
			void set_id2NodeMapping(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("id2NodeMapping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.BinaryReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T reader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.BinaryReader */
			void set_reader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.BinaryWriter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T writer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.BinaryWriter */
			void set_writer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("writer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T graphIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_graphIndex(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("graphIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Serialization.GraphMeta */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T meta() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Serialization.GraphMeta */
			void set_meta(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("meta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeNodeReference(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeNodeReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
			}
			/* @brief Orig Type: Pathfinding.GraphNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeNodeReference() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeNodeReference", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeVector3(BNM::Structures::Unity::Vector3 v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeVector3", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T DeserializeVector3() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeVector3", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeInt3(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeInt3", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: Pathfinding.Int3 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeInt3() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeInt3", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T DeserializeInt(int defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeInt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](defaultValue);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T DeserializeFloat(float defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeFloat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](defaultValue);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T DeserializeUnityObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeUnityObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
