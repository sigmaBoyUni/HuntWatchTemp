#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class IntegratedSubsystemDescriptor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "IntegratedSubsystemDescriptor", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_id() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_id", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.ISubsystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_ISubsystemDescriptor_Create() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISubsystemDescriptor.Create", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.ISubsystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
