#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class Compute_DT_EventArgs : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "Compute_DT_EventArgs", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.Compute_DistanceTransform_EventTypes */
		template <typename T = int> T EventType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.Compute_DistanceTransform_EventTypes */
		void set_EventType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EventType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ProgressPercentage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProgressPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ProgressPercentage(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ProgressPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Colors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Colors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color[] */
		void set_Colors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Colors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
