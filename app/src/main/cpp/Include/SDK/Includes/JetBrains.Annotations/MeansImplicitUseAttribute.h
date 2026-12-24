#pragma once
#include <BNMIncludes.hpp>

namespace JetBrains {
	namespace Annotations {
		class MeansImplicitUseAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("JetBrains.Annotations", "MeansImplicitUseAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: JetBrains.Annotations.ImplicitUseKindFlags */
			template <typename T = int> T $UseKindFlags$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseKindFlags$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: JetBrains.Annotations.ImplicitUseKindFlags */
			void set_$UseKindFlags$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$UseKindFlags$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: JetBrains.Annotations.ImplicitUseTargetFlags */
			template <typename T = int> T $TargetFlags$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TargetFlags$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: JetBrains.Annotations.ImplicitUseTargetFlags */
			void set_$TargetFlags$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TargetFlags$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
