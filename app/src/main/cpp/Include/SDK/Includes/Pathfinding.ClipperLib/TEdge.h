#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class TEdge : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "TEdge", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.ClipperLib.IntPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Bot() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Bot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntPoint */
			void set_Bot(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Bot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.IntPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Curr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Curr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntPoint */
			void set_Curr(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Curr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.IntPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Top() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Top");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntPoint */
			void set_Top(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Top");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.IntPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Delta() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Delta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntPoint */
			void set_Delta(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Delta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Dx() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Dx");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Dx(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Dx");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyType */
			template <typename T = int> T PolyTyp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PolyTyp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.PolyType */
			void set_PolyTyp(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PolyTyp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.EdgeSide */
			template <typename T = int> T Side() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Side");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.EdgeSide */
			void set_Side(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Side");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T WindDelta() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindDelta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_WindDelta(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WindDelta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T WindCnt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindCnt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_WindCnt(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WindCnt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T WindCnt2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindCnt2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_WindCnt2(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WindCnt2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T OutIdx() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OutIdx");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_OutIdx(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OutIdx");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = Pathfinding::ClipperLib::TEdge*> T Next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_Next(Pathfinding::ClipperLib::TEdge* value) {
				static BNM::Field<Pathfinding::ClipperLib::TEdge*> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = Pathfinding::ClipperLib::TEdge*> T Prev() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_Prev(Pathfinding::ClipperLib::TEdge* value) {
				static BNM::Field<Pathfinding::ClipperLib::TEdge*> __bnm__field__ = StaticClass().GetField("Prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = Pathfinding::ClipperLib::TEdge*> T NextInLML() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NextInLML");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_NextInLML(Pathfinding::ClipperLib::TEdge* value) {
				static BNM::Field<Pathfinding::ClipperLib::TEdge*> __bnm__field__ = StaticClass().GetField("NextInLML");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = Pathfinding::ClipperLib::TEdge*> T NextInAEL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NextInAEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_NextInAEL(Pathfinding::ClipperLib::TEdge* value) {
				static BNM::Field<Pathfinding::ClipperLib::TEdge*> __bnm__field__ = StaticClass().GetField("NextInAEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = Pathfinding::ClipperLib::TEdge*> T PrevInAEL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrevInAEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_PrevInAEL(Pathfinding::ClipperLib::TEdge* value) {
				static BNM::Field<Pathfinding::ClipperLib::TEdge*> __bnm__field__ = StaticClass().GetField("PrevInAEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = Pathfinding::ClipperLib::TEdge*> T NextInSEL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NextInSEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_NextInSEL(Pathfinding::ClipperLib::TEdge* value) {
				static BNM::Field<Pathfinding::ClipperLib::TEdge*> __bnm__field__ = StaticClass().GetField("NextInSEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = Pathfinding::ClipperLib::TEdge*> T PrevInSEL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrevInSEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_PrevInSEL(Pathfinding::ClipperLib::TEdge* value) {
				static BNM::Field<Pathfinding::ClipperLib::TEdge*> __bnm__field__ = StaticClass().GetField("PrevInSEL");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
