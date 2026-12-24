#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Profiling {
		class Sampler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Profiling", "Sampler", BNM::Image("UnityEngine.CoreModule.dll"));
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
			/* @brief Orig Type: UnityEngine.Profiling.Sampler */
			template <typename T = UnityEngine::Profiling::Sampler*> static T s_InvalidSampler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InvalidSampler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Profiling.Sampler */
			static void set_s_InvalidSampler(UnityEngine::Profiling::Sampler* value) {
				static BNM::Field<UnityEngine::Profiling::Sampler*> __bnm__field__ = StaticClass().GetField("s_InvalidSampler");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
