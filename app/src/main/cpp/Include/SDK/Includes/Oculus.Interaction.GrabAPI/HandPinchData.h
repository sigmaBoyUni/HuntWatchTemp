#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			class HandPinchData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.GrabAPI", "HandPinchData", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NumHandJoints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumHandJoints");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NumHandJoints(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumHandJoints");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointPositions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointPositions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set__jointPositions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointPositions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetJoints(void* /*GENERICTYPE*/ poses) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJoints", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poses);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetJoints_1(void* /*GENERICTYPE*/ positions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJoints", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positions);
				}
				
			};
		}
	}
}
