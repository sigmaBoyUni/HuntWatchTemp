#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Curves {
						class SampleCubicBezierPoint_000009F2$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Curves", "SampleCubicBezierPoint_000009F2$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject* p3, float t, BNM::IL2CPP::Il2CppObject** point) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p0, p1, p2, p3, t, point);
							}
							/* @brief Orig Type: System.IAsyncResult */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* p0, BNM::IL2CPP::Il2CppObject* p1, BNM::IL2CPP::Il2CppObject* p2, BNM::IL2CPP::Il2CppObject* p3, float t, BNM::IL2CPP::Il2CppObject** point, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p0, p1, p2, p3, t, point, _, _1);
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
