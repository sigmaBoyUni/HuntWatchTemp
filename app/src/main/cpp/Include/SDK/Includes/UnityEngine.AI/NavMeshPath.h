#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace AI {
		class NavMeshPath : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.AI", "NavMeshPath", BNM::Image("UnityEngine.AIModule.dll"));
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
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Corners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Corners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_m_Corners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Corners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T InitializeNavMeshPath() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.AI::NavMeshPath::InitializeNavMeshPath");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyNavMeshPath(BNM::Types::nuint ptr) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.AI::NavMeshPath::DestroyNavMeshPath");
				return (T)__bnm__method__(ptr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearCornersInternal() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.AI::NavMeshPath::ClearCornersInternal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearCorners() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCorners", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.AI.NavMeshPathStatus */
			template <typename T = int> T get_status() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.AI::NavMeshPath::get_status");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			
		};
	}
}
