#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class LightProbes : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LightProbes", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T tetrahedralizationCompleted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tetrahedralizationCompleted");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_tetrahedralizationCompleted(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tetrahedralizationCompleted");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T needsRetetrahedralization() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("needsRetetrahedralization");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_needsRetetrahedralization(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("needsRetetrahedralization");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_CallTetrahedralizationCompletedFunction() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_CallTetrahedralizationCompletedFunction", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_CallNeedsRetetrahedralizationFunction() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_CallNeedsRetetrahedralizationFunction", 0);
			return __bnm__method__();
		}
		
	};
}
