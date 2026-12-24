#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class OutPt : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "OutPt", BNM::Image("Pathfinding.ClipperLib.dll"));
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
			/* @brief Orig Type: Pathfinding.ClipperLib.IntPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntPoint */
			void set_Pt(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Pt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = Pathfinding::ClipperLib::OutPt*> T Next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.OutPt */
			void set_Next(Pathfinding::ClipperLib::OutPt* value) {
				static BNM::Field<Pathfinding::ClipperLib::OutPt*> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = Pathfinding::ClipperLib::OutPt*> T Prev() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.OutPt */
			void set_Prev(Pathfinding::ClipperLib::OutPt* value) {
				static BNM::Field<Pathfinding::ClipperLib::OutPt*> __bnm__field__ = StaticClass().GetField("Prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
