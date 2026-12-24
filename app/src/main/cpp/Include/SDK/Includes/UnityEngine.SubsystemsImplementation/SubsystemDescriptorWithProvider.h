#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SubsystemsImplementation {
		class SubsystemDescriptorWithProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SubsystemsImplementation", "SubsystemDescriptorWithProvider", BNM::Image("UnityEngine.SubsystemsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $id$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$id$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$id$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$id$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_id() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_id", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.ISubsystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.ISubsystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_ISubsystemDescriptor_Create() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISubsystemDescriptor.Create", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
