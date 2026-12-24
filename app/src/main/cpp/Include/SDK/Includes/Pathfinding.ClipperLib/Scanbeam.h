#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace ClipperLib {
		class Scanbeam : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.ClipperLib", "Scanbeam", BNM::Image("Pathfinding.ClipperLib.dll"));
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
			/* @brief Orig Type: Pathfinding.ClipperLib.Scanbeam */
			template <typename T = Pathfinding::ClipperLib::Scanbeam*> T Next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ClipperLib.Scanbeam */
			void set_Next(Pathfinding::ClipperLib::Scanbeam* value) {
				static BNM::Field<Pathfinding::ClipperLib::Scanbeam*> __bnm__field__ = StaticClass().GetField("Next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
