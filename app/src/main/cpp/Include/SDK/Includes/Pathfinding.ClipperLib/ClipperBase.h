#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class ClipperBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "ClipperBase", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T horizontal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("horizontal");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_horizontal(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("horizontal");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Skip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Skip");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Skip(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Skip");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Unassigned() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Unassigned");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Unassigned(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Unassigned");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T tolerance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tolerance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			static void set_tolerance(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("tolerance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T loRange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loRange");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_loRange(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("loRange");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T hiRange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hiRange");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_hiRange(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("hiRange");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.LocalMinima */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MinimaList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinimaList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.LocalMinima */
			void set_m_MinimaList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MinimaList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.LocalMinima */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentLM() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentLM");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.LocalMinima */
			void set_m_CurrentLM(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentLM");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.TEdge>> */
			template <typename T = void* /*GENERICTYPE*/> T m_edges() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_edges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.TEdge>> */
			void set_m_edges(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_edges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UseFullRange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseFullRange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UseFullRange(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseFullRange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasOpenPaths() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasOpenPaths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasOpenPaths(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasOpenPaths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $PreserveCollinear$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PreserveCollinear$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$PreserveCollinear$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$PreserveCollinear$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T near_zero(double val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("near_zero", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PreserveCollinear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PreserveCollinear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PreserveCollinear(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PreserveCollinear", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsHorizontal(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHorizontal", 1);
				return __bnm__method__(e);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PointIsVertex(BNM::IL2CPP::Il2CppObject* pt, BNM::IL2CPP::Il2CppObject* pp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointIsVertex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt, pp);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PointOnLineSegment(BNM::IL2CPP::Il2CppObject* pt, BNM::IL2CPP::Il2CppObject* linePt1, BNM::IL2CPP::Il2CppObject* linePt2, bool UseFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointOnLineSegment", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt, linePt1, linePt2, UseFullRange);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PointOnPolygon(BNM::IL2CPP::Il2CppObject* pt, BNM::IL2CPP::Il2CppObject* pp, bool UseFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointOnPolygon", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt, pp, UseFullRange);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PointInPolygon(BNM::IL2CPP::Il2CppObject* pt, BNM::IL2CPP::Il2CppObject* pp, bool UseFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointInPolygon", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt, pp, UseFullRange);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SlopesEqual(BNM::IL2CPP::Il2CppObject* e1, BNM::IL2CPP::Il2CppObject* e2, bool UseFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlopesEqual", 3);
				return __bnm__method__(e1, e2, UseFullRange);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SlopesEqual_1(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2, BNM::IL2CPP::Il2CppObject* pt3, bool UseFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlopesEqual", 4);
				return __bnm__method__(pt1, pt2, pt3, UseFullRange);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SlopesEqual_2(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2, BNM::IL2CPP::Il2CppObject* pt3, BNM::IL2CPP::Il2CppObject* pt4, bool UseFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlopesEqual", 5);
				return __bnm__method__(pt1, pt2, pt3, pt4, UseFullRange);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisposeLocalMinimaList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeLocalMinimaList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RangeTest(BNM::IL2CPP::Il2CppObject* Pt, BNM::IL2CPP::Il2CppObject* useFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RangeTest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Pt, useFullRange);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitEdge(BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* eNext, BNM::IL2CPP::Il2CppObject* ePrev, BNM::IL2CPP::Il2CppObject* pt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitEdge", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, eNext, ePrev, pt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitEdge2(BNM::IL2CPP::Il2CppObject* e, int polyType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitEdge2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, polyType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddPath(void* /*GENERICTYPE*/ pg, int polyType, bool Closed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPath", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pg, polyType, Closed);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddPaths(void* /*GENERICTYPE*/ ppg, int polyType, bool closed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPaths", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ppg, polyType, closed);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddPolygon(void* /*GENERICTYPE*/ pg, int polyType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPolygon", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pg, polyType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddPolygons(void* /*GENERICTYPE*/ ppg, int polyType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPolygons", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ppg, polyType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Pt2IsBetweenPt1AndPt3(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2, BNM::IL2CPP::Il2CppObject* pt3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pt2IsBetweenPt1AndPt3", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt1, pt2, pt3);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RemoveEdge(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEdge", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLastHorz(BNM::IL2CPP::Il2CppObject* Edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastHorz", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SharedVertWithPrevAtTop(BNM::IL2CPP::Il2CppObject* Edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SharedVertWithPrevAtTop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SharedVertWithNextIsBot(BNM::IL2CPP::Il2CppObject* Edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SharedVertWithNextIsBot", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MoreBelow(BNM::IL2CPP::Il2CppObject* Edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoreBelow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T JustBeforeLocMin(BNM::IL2CPP::Il2CppObject* Edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JustBeforeLocMin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MoreAbove(BNM::IL2CPP::Il2CppObject* Edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoreAbove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AllHorizontal(BNM::IL2CPP::Il2CppObject* Edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllHorizontal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Edge);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDx(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDx", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoMinimaLML(BNM::IL2CPP::Il2CppObject* E1, BNM::IL2CPP::Il2CppObject* E2, bool IsClosed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMinimaLML", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](E1, E2, IsClosed);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DescendToMin(BNM::IL2CPP::Il2CppObject* E) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DescendToMin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](E);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AscendToMax(BNM::IL2CPP::Il2CppObject* E, bool Appending, bool IsClosed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AscendToMax", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](E, Appending, IsClosed);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddBoundsToLML(BNM::IL2CPP::Il2CppObject* E, bool Closed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBoundsToLML", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](E, Closed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertLocalMinima(BNM::IL2CPP::Il2CppObject* newLm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertLocalMinima", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newLm);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopLocalMinima() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopLocalMinima", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReverseHorizontal(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseHorizontal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.IntRect */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBounds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
