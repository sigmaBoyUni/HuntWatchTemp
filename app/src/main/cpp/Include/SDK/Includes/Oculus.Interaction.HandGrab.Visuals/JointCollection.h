#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Visuals {
				class JointCollection : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Visuals", "JointCollection", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Int32[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointIndices() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointIndices");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32[] */
					void set__jointIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointIndices");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.Visuals.HandJointMap> */
					template <typename T = void* /*GENERICTYPE*/> T _jointMaps() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointMaps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.Visuals.HandJointMap> */
					void set__jointMaps(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointMaps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.HandJointMap */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int jointIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointIndex);
					}
					
				};
			}
		}
	}
}
