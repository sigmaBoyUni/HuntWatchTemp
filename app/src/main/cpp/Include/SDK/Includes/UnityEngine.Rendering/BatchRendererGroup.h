#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class BatchRendererGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "BatchRendererGroup", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T m_GroupHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GroupHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_m_GroupHandle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_GroupHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rendering.BatchRendererGroup/OnPerformCulling */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PerformCulling() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PerformCulling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.BatchRendererGroup/OnPerformCulling */
			void set_m_PerformCulling(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PerformCulling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeOnPerformCulling(UnityEngine::Rendering::BatchRendererGroup* group, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* lodParameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnPerformCulling", 3);
				return __bnm__method__(group, context, lodParameters);
			}
			
		};
	}
}
