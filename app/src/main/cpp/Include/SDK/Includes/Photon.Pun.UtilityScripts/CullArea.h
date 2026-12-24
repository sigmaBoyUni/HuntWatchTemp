#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class CullArea : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "CullArea", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_NUMBER_OF_ALLOWED_CELLS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_NUMBER_OF_ALLOWED_CELLS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_NUMBER_OF_ALLOWED_CELLS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_NUMBER_OF_ALLOWED_CELLS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_NUMBER_OF_SUBDIVISIONS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_NUMBER_OF_SUBDIVISIONS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_NUMBER_OF_SUBDIVISIONS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_NUMBER_OF_SUBDIVISIONS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T FIRST_GROUP_ID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FIRST_GROUP_ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_FIRST_GROUP_ID(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FIRST_GROUP_ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SUBDIVISION_FIRST_LEVEL_ORDER() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SUBDIVISION_FIRST_LEVEL_ORDER");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_SUBDIVISION_FIRST_LEVEL_ORDER(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SUBDIVISION_FIRST_LEVEL_ORDER");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SUBDIVISION_SECOND_LEVEL_ORDER() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SUBDIVISION_SECOND_LEVEL_ORDER");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_SUBDIVISION_SECOND_LEVEL_ORDER(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SUBDIVISION_SECOND_LEVEL_ORDER");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SUBDIVISION_THIRD_LEVEL_ORDER() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SUBDIVISION_THIRD_LEVEL_ORDER");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_SUBDIVISION_THIRD_LEVEL_ORDER(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SUBDIVISION_THIRD_LEVEL_ORDER");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T Center() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Center");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_Center(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("Center");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T Size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2 */
				void set_Size(BNM::Structures::Unity::Vector2 value) {
					static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Subdivisions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Subdivisions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_Subdivisions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Subdivisions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T NumberOfSubdivisions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumberOfSubdivisions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_NumberOfSubdivisions(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumberOfSubdivisions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $CellCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CellCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$CellCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CellCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.CellTree */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $CellTree$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CellTree$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.CellTree */
				void set_$CellTree$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CellTree$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T $Map$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Map$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.GameObject> */
				void set_$Map$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Map$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T YIsUpAxis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("YIsUpAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_YIsUpAxis(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("YIsUpAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RecreateCellHierarchy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecreateCellHierarchy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_RecreateCellHierarchy(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RecreateCellHierarchy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T idCounter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_idCounter(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("idCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CellCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CellCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CellCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CellCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.CellTree */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CellTree() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CellTree", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CellTree(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CellTree", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T get_Map() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Map", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Map(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Map", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDrawGizmos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreateCellHierarchy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCellHierarchy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CreateChildCells(BNM::IL2CPP::Il2CppObject* parent, int cellLevelInHierarchy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateChildCells", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parent, cellLevelInHierarchy);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawCells() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCells", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsCellCountAllowed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCellCountAllowed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Byte> */
				template <typename T = void* /*GENERICTYPE*/> T GetActiveCells(BNM::Structures::Unity::Vector3 position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveCells", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
				}
				
			};
		}
	}
}
