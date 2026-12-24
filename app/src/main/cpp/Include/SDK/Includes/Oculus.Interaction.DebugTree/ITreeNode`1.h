#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DebugTree {
			class ITreeNode$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DebugTree", "ITreeNode`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: TLeaf */
				template <typename T = void*> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.DebugTree.ITreeNode`1<TLeaf>> */
				template <typename T = void* /*GENERICTYPE*/> T get_Children() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Children", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
