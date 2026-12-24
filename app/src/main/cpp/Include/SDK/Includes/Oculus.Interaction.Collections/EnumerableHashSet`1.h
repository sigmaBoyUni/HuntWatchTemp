#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Collections {
			class EnumerableHashSet$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Collections", "EnumerableHashSet`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.HashSet`1/Enumerator<T> */
				template <typename T = void* /*GENERICTYPE*/> T Oculus_Interaction_Collections_IEnumerableHashSetT_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Collections.IEnumerableHashSet<T>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
