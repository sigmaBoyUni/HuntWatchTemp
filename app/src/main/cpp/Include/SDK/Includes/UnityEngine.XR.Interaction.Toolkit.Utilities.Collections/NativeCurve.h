#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Collections {
						struct NativeCurve
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Collections", "NativeCurve", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							void* /*GENERICTYPE*/ m_Values;
							BNM::IL2CPP::Il2CppObject* m_PreWrapMode;
							BNM::IL2CPP::Il2CppObject* m_PostWrapMode;
							
							
						};
					}
				}
			}
		}
	}
}
