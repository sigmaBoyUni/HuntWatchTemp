#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class IntersectNode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "IntersectNode", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Edge1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Edge1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_Edge1(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Edge1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Edge2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Edge2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_Edge2(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Edge2");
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
			/* @brief Orig Type: Pathfinding.ClipperLib.IntersectNode */
			template <typename T = Pathfinding::ClipperLib::IntersectNode*> T Next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntersectNode */
			void set_Next(Pathfinding::ClipperLib::IntersectNode* value) {
				static BNM::Field<Pathfinding::ClipperLib::IntersectNode*> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
