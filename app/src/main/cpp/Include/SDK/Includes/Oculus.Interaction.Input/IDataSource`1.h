#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IDataSource$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IDataSource`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: TData */
				template <typename T = void*> T GetData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
