#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Curves {
						class ElevateQuadraticToCubicBezier_000009F3$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Curves", "ElevateQuadraticToCubicBezier_000009F3$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject** c0, BNM::IL2CPP::Il2CppObject** c1, BNM::IL2CPP::Il2CppObject** c2, BNM::IL2CPP::Il2CppObject** c3) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p0, p1, p2, c0, c1, c2, c3);
							}
							/* @brief Orig Type: System.IAsyncResult */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject** c0, BNM::IL2CPP::Il2CppObject** c1, BNM::IL2CPP::Il2CppObject** c2, BNM::IL2CPP::Il2CppObject** c3, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p0, p1, p2, c0, c1, c2, c3, _, _1);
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
}
