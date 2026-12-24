#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			class ConfidenceRange : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.CallbackHandlers", "ConfidenceRange", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T minConfidence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_minConfidence(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T maxConfidence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_maxConfidence(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxConfidence");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onWithinConfidenceRange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onWithinConfidenceRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_onWithinConfidenceRange(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onWithinConfidenceRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onOutsideConfidenceRange() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onOutsideConfidenceRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_onOutsideConfidenceRange(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onOutsideConfidenceRange");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
