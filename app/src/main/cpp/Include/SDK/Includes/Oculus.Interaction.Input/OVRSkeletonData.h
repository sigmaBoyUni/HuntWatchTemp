#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class OVRSkeletonData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "OVRSkeletonData", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: OVRPlugin/Skeleton2 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LeftSkeleton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeftSkeleton");
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRPlugin/Skeleton2 */
				static void set_LeftSkeleton(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LeftSkeleton");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: OVRPlugin/Skeleton2 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T RightSkeleton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightSkeleton");
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRPlugin/Skeleton2 */
				static void set_RightSkeleton(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RightSkeleton");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
