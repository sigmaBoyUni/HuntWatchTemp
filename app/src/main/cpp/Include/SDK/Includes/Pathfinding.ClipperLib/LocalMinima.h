#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class LocalMinima : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "LocalMinima", BNM::Image("Pathfinding.ClipperLib.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T Y() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Y");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_Y(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("Y");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LeftBound() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeftBound");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_LeftBound(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LeftBound");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.TEdge */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RightBound() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightBound");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.TEdge */
			void set_RightBound(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RightBound");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ClipperLib.LocalMinima */
			template <typename T = Pathfinding::ClipperLib::LocalMinima*> T Next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.LocalMinima */
			void set_Next(Pathfinding::ClipperLib::LocalMinima* value) {
				static BNM::Field<Pathfinding::ClipperLib::LocalMinima*> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
