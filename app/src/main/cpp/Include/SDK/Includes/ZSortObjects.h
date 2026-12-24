#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ZSortObjects : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ZSortObjects", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T sortAxis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sortAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_sortAxis(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("sortAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SortByDistanceAlongAxis(void* /*GENERICTYPE*/ gos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortByDistanceAlongAxis", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos);
		}
		
	};
}
