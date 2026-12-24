#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Profiling {
		class CustomSampler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Profiling", "CustomSampler", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Profiling.CustomSampler */
			template <typename T = UnityEngine::Profiling::CustomSampler*> static T s_InvalidCustomSampler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InvalidCustomSampler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Profiling.CustomSampler */
			static void set_s_InvalidCustomSampler(UnityEngine::Profiling::CustomSampler* value) {
				static BNM::Field<UnityEngine::Profiling::CustomSampler*> __bnm__field__ = StaticClass().GetField("s_InvalidCustomSampler");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Profiling.CustomSampler */
			template <typename T = UnityEngine::Profiling::CustomSampler*> static T Create(BNM::Structures::Mono::String* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__(_);
			}
			
		};
	}
}
