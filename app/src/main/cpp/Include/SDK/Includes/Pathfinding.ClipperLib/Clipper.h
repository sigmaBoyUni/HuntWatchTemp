#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class Clipper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "Clipper", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ioReverseSolution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ioReverseSolution");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ioReverseSolution(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ioReverseSolution");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ioStrictlySimple() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ioStrictlySimple");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ioStrictlySimple(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ioStrictlySimple");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ioPreserveCollinear() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ioPreserveCollinear");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ioPreserveCollinear(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ioPreserveCollinear");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.OutRec> */
			template <typename T = void* /*GENERICTYPE*/> T m_PolyOuts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PolyOuts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.OutRec> */
			void set_m_PolyOuts(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PolyOuts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.ClipType */
			template <typename T = int> T m_ClipType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClipType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.ClipType */
			void set_m_ClipType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ClipType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.Scanbeam */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Scanbeam() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scanbeam");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.Scanbeam */
			void set_m_Scanbeam(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Scanbeam");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActiveEdges() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveEdges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_m_ActiveEdges(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActiveEdges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SortedEdges() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortedEdges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_m_SortedEdges(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SortedEdges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.IntersectNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_IntersectNodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IntersectNodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntersectNode */
			void set_m_IntersectNodes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_IntersectNodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ExecuteLocked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExecuteLocked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ExecuteLocked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ExecuteLocked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyFillType */
			template <typename T = int> T m_ClipFillType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClipFillType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.PolyFillType */
			void set_m_ClipFillType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ClipFillType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyFillType */
			template <typename T = int> T m_SubjFillType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubjFillType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.PolyFillType */
			void set_m_SubjFillType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SubjFillType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.Join> */
			template <typename T = void* /*GENERICTYPE*/> T m_Joins() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Joins");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.Join> */
			void set_m_Joins(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Joins");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.Join> */
			template <typename T = void* /*GENERICTYPE*/> T m_GhostJoins() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GhostJoins");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.Join> */
			void set_m_GhostJoins(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GhostJoins");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UsingPolyTree() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsingPolyTree");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UsingPolyTree(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UsingPolyTree");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ReverseSolution$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReverseSolution$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ReverseSolution$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ReverseSolution$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $StrictlySimple$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StrictlySimple$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$StrictlySimple$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$StrictlySimple$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T $$f__am$cacheE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$f__am$cacheE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			static void set_$$f__am$cacheE(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$f__am$cacheE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T $$f__am$cacheF() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$f__am$cacheF");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			static void set_$$f__am$cacheF(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$f__am$cacheF");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisposeScanbeamList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeScanbeamList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ReverseSolution() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReverseSolution", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ReverseSolution(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReverseSolution", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_StrictlySimple() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StrictlySimple", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_StrictlySimple(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StrictlySimple", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertScanbeam(int64_t Y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertScanbeam", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Y);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Execute(int clipType, void* /*GENERICTYPE*/ solution, int subjFillType, int clipFillType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipType, solution, subjFillType, clipFillType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Execute_1(int clipType, BNM::IL2CPP::Il2CppObject* polytree, int subjFillType, int clipFillType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipType, polytree, subjFillType, clipFillType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Execute_2(int clipType, void* /*GENERICTYPE*/ solution) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipType, solution);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Execute_3(int clipType, BNM::IL2CPP::Il2CppObject* polytree) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipType, polytree);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixHoleLinkage(BNM::IL2CPP::Il2CppObject* outRec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixHoleLinkage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outRec);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExecuteInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T PopScanbeam() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopScanbeam", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisposeAllPolyPts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeAllPolyPts", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisposeOutRec(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeOutRec", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisposeOutPts(BNM::IL2CPP::Il2CppObject* pp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeOutPts", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddJoin(BNM::IL2CPP::Il2CppObject* Op1, BNM::IL2CPP::Il2CppObject* Op2, BNM::IL2CPP::Il2CppObject* OffPt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddJoin", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Op1, Op2, OffPt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddGhostJoin(BNM::IL2CPP::Il2CppObject* Op, BNM::IL2CPP::Il2CppObject* OffPt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGhostJoin", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Op, OffPt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertLocalMinimaIntoAEL(int64_t botY) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertLocalMinimaIntoAEL", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](botY);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertEdgeIntoAEL(BNM::IL2CPP::Il2CppObject* edge, BNM::IL2CPP::Il2CppObject* startEdge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertEdgeIntoAEL", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge, startEdge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T E2InsertsBeforeE1(BNM::IL2CPP::Il2CppObject* e1, BNM::IL2CPP::Il2CppObject* e2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("E2InsertsBeforeE1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e1, e2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEvenOddFillType(BNM::IL2CPP::Il2CppObject* edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEvenOddFillType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEvenOddAltFillType(BNM::IL2CPP::Il2CppObject* edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEvenOddAltFillType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsContributing(BNM::IL2CPP::Il2CppObject* edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsContributing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWindingCount(BNM::IL2CPP::Il2CppObject* edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWindingCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddEdgeToSEL(BNM::IL2CPP::Il2CppObject* edge) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEdgeToSEL", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyAELToSEL() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyAELToSEL", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwapPositionsInAEL(BNM::IL2CPP::Il2CppObject* edge1, BNM::IL2CPP::Il2CppObject* edge2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapPositionsInAEL", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge1, edge2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwapPositionsInSEL(BNM::IL2CPP::Il2CppObject* edge1, BNM::IL2CPP::Il2CppObject* edge2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapPositionsInSEL", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge1, edge2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddLocalMaxPoly(BNM::IL2CPP::Il2CppObject* e1, BNM::IL2CPP::Il2CppObject* e2, BNM::IL2CPP::Il2CppObject* pt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLocalMaxPoly", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e1, e2, pt);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddLocalMinPoly(BNM::IL2CPP::Il2CppObject* e1, BNM::IL2CPP::Il2CppObject* e2, BNM::IL2CPP::Il2CppObject* pt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLocalMinPoly", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e1, e2, pt);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutRec */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateOutRec() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOutRec", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddOutPt(BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* pt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOutPt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, pt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwapPoints(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapPoints", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt1, pt2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HorzSegmentsOverlap(BNM::IL2CPP::Il2CppObject* Pt1a, BNM::IL2CPP::Il2CppObject* Pt1b, BNM::IL2CPP::Il2CppObject* Pt2a, BNM::IL2CPP::Il2CppObject* Pt2b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HorzSegmentsOverlap", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Pt1a, Pt1b, Pt2a, Pt2b);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InsertPolyPtBetween(BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject* pt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertPolyPtBetween", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, pt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetHoleState(BNM::IL2CPP::Il2CppObject* e, BNM::IL2CPP::Il2CppObject* outRec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHoleState", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, outRec);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T GetDx(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pt1, pt2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FirstIsBottomPt(BNM::IL2CPP::Il2CppObject* btmPt1, BNM::IL2CPP::Il2CppObject* btmPt2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FirstIsBottomPt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](btmPt1, btmPt2);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBottomPt(BNM::IL2CPP::Il2CppObject* pp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBottomPt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pp);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutRec */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLowermostRec(BNM::IL2CPP::Il2CppObject* outRec1, BNM::IL2CPP::Il2CppObject* outRec2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLowermostRec", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outRec1, outRec2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Param1RightOfParam2(BNM::IL2CPP::Il2CppObject* outRec1, BNM::IL2CPP::Il2CppObject* outRec2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Param1RightOfParam2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outRec1, outRec2);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutRec */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOutRec(int idx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOutRec", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AppendPolygon(BNM::IL2CPP::Il2CppObject* e1, BNM::IL2CPP::Il2CppObject* e2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendPolygon", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e1, e2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReversePolyPtLinks(BNM::IL2CPP::Il2CppObject* pp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReversePolyPtLinks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SwapSides(BNM::IL2CPP::Il2CppObject* edge1, BNM::IL2CPP::Il2CppObject* edge2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapSides", 2);
				return __bnm__method__(edge1, edge2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SwapPolyIndexes(BNM::IL2CPP::Il2CppObject* edge1, BNM::IL2CPP::Il2CppObject* edge2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapPolyIndexes", 2);
				return __bnm__method__(edge1, edge2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T IntersectEdges(BNM::IL2CPP::Il2CppObject* e1, BNM::IL2CPP::Il2CppObject* e2, BNM::IL2CPP::Il2CppObject* pt, bool protect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectEdges", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e1, e2, pt, protect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeleteFromAEL(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteFromAEL", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeleteFromSEL(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteFromSEL", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateEdgeIntoAEL(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEdgeIntoAEL", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessHorizontals(bool isTopOfScanbeam) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHorizontals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isTopOfScanbeam);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetHorzDirection(BNM::IL2CPP::Il2CppObject* HorzEdge, int* Dir, BNM::IL2CPP::Il2CppObject** Left, BNM::IL2CPP::Il2CppObject** Right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHorzDirection", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](HorzEdge, Dir, Left, Right);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareHorzJoins(BNM::IL2CPP::Il2CppObject* horzEdge, bool isTopOfScanbeam) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareHorzJoins", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](horzEdge, isTopOfScanbeam);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessHorizontal(BNM::IL2CPP::Il2CppObject* horzEdge, bool isTopOfScanbeam) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHorizontal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](horzEdge, isTopOfScanbeam);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNextInAEL(BNM::IL2CPP::Il2CppObject* e, int Direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextInAEL", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, Direction);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMinima(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMinima", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMaxima(BNM::IL2CPP::Il2CppObject* e, double Y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMaxima", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, Y);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsIntermediate(BNM::IL2CPP::Il2CppObject* e, double Y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIntermediate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, Y);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaximaPair(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaximaPair", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ProcessIntersections(int64_t botY, int64_t topY) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessIntersections", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](botY, topY);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildIntersectList(int64_t botY, int64_t topY) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildIntersectList", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](botY, topY);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EdgesAdjacent(BNM::IL2CPP::Il2CppObject* inode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EdgesAdjacent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inode);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T FixupIntersectionOrder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixupIntersectionOrder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessIntersectList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessIntersectList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Round(double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Round", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TopX(BNM::IL2CPP::Il2CppObject* edge, int64_t currentY) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TopX", 2);
				return __bnm__method__(edge, currentY);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertIntersectNode(BNM::IL2CPP::Il2CppObject* e1, BNM::IL2CPP::Il2CppObject* e2, BNM::IL2CPP::Il2CppObject* pt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertIntersectNode", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e1, e2, pt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SwapIntersectNodes(BNM::IL2CPP::Il2CppObject* int1, BNM::IL2CPP::Il2CppObject* int2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapIntersectNodes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](int1, int2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IntersectPoint(BNM::IL2CPP::Il2CppObject* edge1, BNM::IL2CPP::Il2CppObject* edge2, BNM::IL2CPP::Il2CppObject** ip) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectPoint", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge1, edge2, ip);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisposeIntersectNodes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeIntersectNodes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessEdgesAtTopOfScanbeam(int64_t topY) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEdgesAtTopOfScanbeam", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](topY);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoMaxima(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMaxima", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReversePaths(void* /*GENERICTYPE*/ polys) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReversePaths", 1);
				return __bnm__method__(polys);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Orientation(void* /*GENERICTYPE*/ poly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Orientation", 1);
				return __bnm__method__(poly);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PointCount(BNM::IL2CPP::Il2CppObject* pts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pts);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildResult(void* /*GENERICTYPE*/ polyg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildResult", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](polyg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildResult2(BNM::IL2CPP::Il2CppObject* polytree) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildResult2", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](polytree);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixupOutPolygon(BNM::IL2CPP::Il2CppObject* outRec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixupOutPolygon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outRec);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DupOutPt(BNM::IL2CPP::Il2CppObject* outPt, bool InsertAfter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DupOutPt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outPt, InsertAfter);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetOverlap(int64_t a1, int64_t a2, int64_t b1, int64_t b2, BNM::IL2CPP::Il2CppObject** Left, BNM::IL2CPP::Il2CppObject** Right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlap", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a1, a2, b1, b2, Left, Right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T JoinHorz(BNM::IL2CPP::Il2CppObject* op1, BNM::IL2CPP::Il2CppObject* op1b, BNM::IL2CPP::Il2CppObject* op2, BNM::IL2CPP::Il2CppObject* op2b, BNM::IL2CPP::Il2CppObject* Pt, bool DiscardLeft) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinHorz", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op1, op1b, op2, op2b, Pt, DiscardLeft);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T JoinPoints(BNM::IL2CPP::Il2CppObject* j, BNM::IL2CPP::Il2CppObject** p1, BNM::IL2CPP::Il2CppObject** p2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinPoints", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](j, p1, p2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Poly2ContainsPoly1(BNM::IL2CPP::Il2CppObject* outPt1, BNM::IL2CPP::Il2CppObject* outPt2, bool UseFullRange) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poly2ContainsPoly1", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outPt1, outPt2, UseFullRange);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixupFirstLefts1(BNM::IL2CPP::Il2CppObject* OldOutRec, BNM::IL2CPP::Il2CppObject* NewOutRec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixupFirstLefts1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](OldOutRec, NewOutRec);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixupFirstLefts2(BNM::IL2CPP::Il2CppObject* OldOutRec, BNM::IL2CPP::Il2CppObject* NewOutRec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixupFirstLefts2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](OldOutRec, NewOutRec);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T JoinCommonEdges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinCommonEdges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateOutPtIdxs(BNM::IL2CPP::Il2CppObject* outrec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOutPtIdxs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outrec);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSimplePolygons() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSimplePolygons", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T Area(void* /*GENERICTYPE*/ poly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Area", 1);
				return __bnm__method__(poly);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Area_1(BNM::IL2CPP::Il2CppObject* outRec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Area", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outRec);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.DoublePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUnitNormal(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnitNormal", 2);
				return __bnm__method__(pt1, pt2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T UpdateBotPt(BNM::IL2CPP::Il2CppObject* pt, BNM::IL2CPP::Il2CppObject* botPt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBotPt", 2);
				return __bnm__method__(pt, botPt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T StripDupsAndGetBotPt(void* /*GENERICTYPE*/ in_path, void* /*GENERICTYPE*/ out_path, bool closed, BNM::IL2CPP::Il2CppObject** botPt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripDupsAndGetBotPt", 4);
				return __bnm__method__(in_path, out_path, closed, botPt);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T OffsetPaths(void* /*GENERICTYPE*/ polys, double delta, int jointype, int endtype, double MiterLimit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffsetPaths", 5);
				return __bnm__method__(polys, delta, jointype, endtype, MiterLimit);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T OffsetPolygons(void* /*GENERICTYPE*/ poly, double delta, int jointype, double MiterLimit, bool AutoFix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffsetPolygons", 5);
				return __bnm__method__(poly, delta, jointype, MiterLimit, AutoFix);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T OffsetPolygons_1(void* /*GENERICTYPE*/ poly, double delta, int jointype, double MiterLimit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffsetPolygons", 4);
				return __bnm__method__(poly, delta, jointype, MiterLimit);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T OffsetPolygons_2(void* /*GENERICTYPE*/ polys, double delta, int jointype) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffsetPolygons", 3);
				return __bnm__method__(polys, delta, jointype);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T OffsetPolygons_3(void* /*GENERICTYPE*/ polys, double delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffsetPolygons", 2);
				return __bnm__method__(polys, delta);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReversePolygons(void* /*GENERICTYPE*/ polys) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReversePolygons", 1);
				return __bnm__method__(polys);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PolyTreeToPolygons(BNM::IL2CPP::Il2CppObject* polytree, void* /*GENERICTYPE*/ polys) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolyTreeToPolygons", 2);
				return __bnm__method__(polytree, polys);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T SimplifyPolygon(void* /*GENERICTYPE*/ poly, int fillType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplifyPolygon", 2);
				return __bnm__method__(poly, fillType);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T SimplifyPolygons(void* /*GENERICTYPE*/ polys, int fillType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplifyPolygons", 2);
				return __bnm__method__(polys, fillType);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T DistanceSqrd(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DistanceSqrd", 2);
				return __bnm__method__(pt1, pt2);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.DoublePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ClosestPointOnLine(BNM::IL2CPP::Il2CppObject* pt, BNM::IL2CPP::Il2CppObject* linePt1, BNM::IL2CPP::Il2CppObject* linePt2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnLine", 3);
				return __bnm__method__(pt, linePt1, linePt2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SlopesNearCollinear(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2, BNM::IL2CPP::Il2CppObject* pt3, double distSqrd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlopesNearCollinear", 4);
				return __bnm__method__(pt1, pt2, pt3, distSqrd);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T PointsAreClose(BNM::IL2CPP::Il2CppObject* pt1, BNM::IL2CPP::Il2CppObject* pt2, double distSqrd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointsAreClose", 3);
				return __bnm__method__(pt1, pt2, distSqrd);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint> */
			template <typename T = void* /*GENERICTYPE*/> static T CleanPolygon(void* /*GENERICTYPE*/ path, double distance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanPolygon", 2);
				return __bnm__method__(path, distance);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T Minkowki(void* /*GENERICTYPE*/ poly, void* /*GENERICTYPE*/ path, bool IsSum, bool IsClosed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Minkowki", 4);
				return __bnm__method__(poly, path, IsSum, IsClosed);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T MinkowkiSum(void* /*GENERICTYPE*/ poly, void* /*GENERICTYPE*/ path, bool IsClosed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinkowkiSum", 3);
				return __bnm__method__(poly, path, IsClosed);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T MinkowkiDiff(void* /*GENERICTYPE*/ poly, void* /*GENERICTYPE*/ path, bool IsClosed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinkowkiDiff", 3);
				return __bnm__method__(poly, path, IsClosed);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T CleanPolygons(void* /*GENERICTYPE*/ polys, double distance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanPolygons", 2);
				return __bnm__method__(polys, distance);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T PolyTreeToPaths(BNM::IL2CPP::Il2CppObject* polytree) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PolyTreeToPaths", 1);
				return __bnm__method__(polytree);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddPolyNodeToPaths(BNM::IL2CPP::Il2CppObject* polynode, int nt, void* /*GENERICTYPE*/ paths) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPolyNodeToPaths", 3);
				return __bnm__method__(polynode, nt, paths);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T OpenPathsFromPolyTree(BNM::IL2CPP::Il2CppObject* polytree) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenPathsFromPolyTree", 1);
				return __bnm__method__(polytree);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Pathfinding.ClipperLib.IntPoint>> */
			template <typename T = void* /*GENERICTYPE*/> static T ClosedPathsFromPolyTree(BNM::IL2CPP::Il2CppObject* polytree) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosedPathsFromPolyTree", 1);
				return __bnm__method__(polytree);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReversePathsm__0(void* /*GENERICTYPE*/ poly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ReversePaths>m__0", 1);
				return __bnm__method__(poly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReversePolygonsm__1(void* /*GENERICTYPE*/ poly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ReversePolygons>m__1", 1);
				return __bnm__method__(poly);
			}
			
		};
	}
}
