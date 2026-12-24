#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class JointDeltaConfig : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "JointDeltaConfig", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InstanceID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstanceID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_InstanceID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InstanceID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.Input.HandJointId> */
				template <typename T = void* /*GENERICTYPE*/> T JointIDs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JointIDs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.Input.HandJointId> */
				void set_JointIDs(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("JointIDs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
