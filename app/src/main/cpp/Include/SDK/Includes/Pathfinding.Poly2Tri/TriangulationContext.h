#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class TriangulationContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "TriangulationContext", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			template <typename T = void* /*GENERICTYPE*/> T Triangles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Triangles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.DelaunayTriangle> */
			void set_Triangles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Triangles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			template <typename T = void* /*GENERICTYPE*/> T Points() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Poly2Tri.TriangulationPoint> */
			void set_Points(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Points");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationDebugContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $DebugContext$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DebugContext$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationDebugContext */
			void set_$DebugContext$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$DebugContext$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationMode */
			template <typename T = int> T $TriangulationMode$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TriangulationMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationMode */
			void set_$TriangulationMode$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TriangulationMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.Triangulatable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Triangulatable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Triangulatable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.Triangulatable */
			void set_$Triangulatable$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Triangulatable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $StepCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StepCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$StepCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$StepCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsDebugEnabled$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDebugEnabled$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsDebugEnabled$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDebugEnabled$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationDebugContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DebugContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DebugContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationMode */
			template <typename T = int> T get_TriangulationMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TriangulationMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TriangulationMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TriangulationMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.Triangulatable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Triangulatable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Triangulatable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Triangulatable(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Triangulatable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_StepCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StepCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_StepCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StepCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Done() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Done", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationAlgorithm */
			template <typename T = int> T get_Algorithm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Algorithm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareTriangulation(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareTriangulation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationConstraint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T NewConstraint(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewConstraint", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDebugEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDebugEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsDebugEnabled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDebugEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DTSweepDebugContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DTDebugContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DTDebugContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
