#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VFXExpressionValues : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VFXExpressionValues", BNM::Image("UnityEngine.VFXModule.dll"));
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
			
			/* @brief Orig Type: UnityEngine.VFX.VFXExpressionValues */
			template <typename T = UnityEngine::VFX::VFXExpressionValues*> static T CreateExpressionValuesWrapper(BNM::Types::nuint ptr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateExpressionValuesWrapper", 1);
				return __bnm__method__(ptr);
			}
			
		};
	}
}
