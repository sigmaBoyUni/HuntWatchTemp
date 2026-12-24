#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class PolyNode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "PolyNode", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyNode */
			template <typename T = Pathfinding::ClipperLib::PolyNode*> T m_Parent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.PolyNode */
			void set_m_Parent(Pathfinding::ClipperLib::PolyNode* value) {
				static BNM::Field<Pathfinding::ClipperLib::PolyNode*> __bnm__field__ = StaticClass().GetField("m_Parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint> */
			template <typename T = void* /*GENERICTYPE*/> T m_polygon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_polygon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint> */
			void set_m_polygon(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_polygon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_Index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_Index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.PolyNode> */
			template <typename T = void* /*GENERICTYPE*/> T m_Childs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Childs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.PolyNode> */
			void set_m_Childs(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Childs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsOpen$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsOpen$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsOpen$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsOpen$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsHoleNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHoleNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ChildCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChildCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint> */
			template <typename T = void* /*GENERICTYPE*/> T get_Contour() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Contour", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddChild(Pathfinding::ClipperLib::PolyNode* Child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Child);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyNode */
			template <typename T = Pathfinding::ClipperLib::PolyNode*> T GetNext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyNode */
			template <typename T = Pathfinding::ClipperLib::PolyNode*> T GetNextSiblingUp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextSiblingUp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.PolyNode> */
			template <typename T = void* /*GENERICTYPE*/> T get_Childs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Childs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyNode */
			template <typename T = Pathfinding::ClipperLib::PolyNode*> T get_Parent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Parent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsHole() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHole", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOpen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOpen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsOpen(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsOpen", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
