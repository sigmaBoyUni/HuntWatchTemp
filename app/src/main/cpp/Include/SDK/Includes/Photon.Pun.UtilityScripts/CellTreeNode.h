#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class CellTreeNode : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "CellTreeNode", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T Id() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Id");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_Id(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Id");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T Center() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Center");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_Center(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("Center");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T Size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_Size(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("Size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T TopLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TopLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_TopLeft(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("TopLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T BottomRight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BottomRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_BottomRight(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("BottomRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.CellTreeNode/ENodeType */
				template <typename T = BNM::Types::byte> T NodeType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NodeType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.CellTreeNode/ENodeType */
				void set_NodeType(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("NodeType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.CellTreeNode */
				template <typename T = Photon::Pun::UtilityScripts::CellTreeNode*> T Parent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Parent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.CellTreeNode */
				void set_Parent(Photon::Pun::UtilityScripts::CellTreeNode* value) {
					static BNM::Field<Photon::Pun::UtilityScripts::CellTreeNode*> __bnm__field__ = StaticClass().GetField("Parent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Pun.UtilityScripts.CellTreeNode> */
				template <typename T = void* /*GENERICTYPE*/> T Childs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Childs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Pun.UtilityScripts.CellTreeNode> */
				void set_Childs(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Childs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T maxDistance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_maxDistance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddChild(Photon::Pun::UtilityScripts::CellTreeNode* child) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChild", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Draw() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetActiveCells(void* /*GENERICTYPE*/ activeCells, bool yIsUpAxis, BNM::Structures::Unity::Vector3 position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveCells", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeCells, yIsUpAxis, position);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPointInsideCell(bool yIsUpAxis, BNM::Structures::Unity::Vector3 point) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointInsideCell", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](yIsUpAxis, point);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPointNearCell(bool yIsUpAxis, BNM::Structures::Unity::Vector3 point) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointNearCell", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](yIsUpAxis, point);
				}
				
			};
		}
	}
}
