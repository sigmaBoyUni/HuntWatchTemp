#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class InternalInflateConstants

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "InternalInflateConstants", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InflateMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InflateMask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_InflateMask(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InflateMask");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
