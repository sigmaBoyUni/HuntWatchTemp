#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class Join : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "Join", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OutPt1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OutPt1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.OutPt */
			void set_OutPt1(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OutPt1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.OutPt */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OutPt2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OutPt2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.OutPt */
			void set_OutPt2(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OutPt2");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.IntPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T OffPt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OffPt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.IntPoint */
			void set_OffPt(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OffPt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
