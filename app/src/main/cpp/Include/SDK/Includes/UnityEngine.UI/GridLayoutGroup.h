#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class GridLayoutGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "GridLayoutGroup", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.GridLayoutGroup/Corner */
			template <typename T = int> T m_StartCorner() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartCorner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.GridLayoutGroup/Corner */
			void set_m_StartCorner(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StartCorner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.GridLayoutGroup/Axis */
			template <typename T = int> T m_StartAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.GridLayoutGroup/Axis */
			void set_m_StartAxis(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StartAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_CellSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CellSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_CellSize(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_CellSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_Spacing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Spacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_Spacing(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_Spacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.GridLayoutGroup/Constraint */
			template <typename T = int> T m_Constraint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Constraint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.GridLayoutGroup/Constraint */
			void set_m_Constraint(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Constraint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ConstraintCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ConstraintCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ConstraintCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ConstraintCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.GridLayoutGroup/Corner */
			template <typename T = int> T get_startCorner() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startCorner", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_startCorner(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startCorner", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.GridLayoutGroup/Axis */
			template <typename T = int> T get_startAxis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startAxis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_startAxis(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_cellSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cellSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_cellSize(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cellSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_spacing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_spacing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_spacing(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_spacing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.GridLayoutGroup/Constraint */
			template <typename T = int> T get_constraint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constraint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_constraint(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_constraint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_constraintCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_constraintCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_constraintCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_constraintCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateLayoutInputVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCellsAlongAxis(int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCellsAlongAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
			}
			
		};
	}
}
