#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class GetConecastOffset_00000937$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "GetConecastOffset_00000937$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* conePoint, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** coneOffset) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, conePoint, direction, coneOffset);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* conePoint, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** coneOffset, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, conePoint, direction, coneOffset, _, _1);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* _) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
						}
						
					};
				}
			}
		}
	}
}
