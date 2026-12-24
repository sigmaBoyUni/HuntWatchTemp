#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class OutRec : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "OutRec", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Idx() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Idx");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Idx(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Idx");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsHole() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsHole");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsHole(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsHole");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsOpen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsOpen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsOpen(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsOpen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutRec */
			template <typename T = Pathfinding::ClipperLib::OutRec*> T FirstLeft() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FirstLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.OutRec */
			void set_FirstLeft(Pathfinding::ClipperLib::OutRec* value) {
				static BNM::Field<Pathfinding::ClipperLib::OutRec*> __bnm__field__ = StaticClass().GetField("FirstLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.OutPt */
			void set_Pts(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Pts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BottomPt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BottomPt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.OutPt */
			void set_BottomPt(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BottomPt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.PolyNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PolyNode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PolyNode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.PolyNode */
			void set_PolyNode(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PolyNode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
