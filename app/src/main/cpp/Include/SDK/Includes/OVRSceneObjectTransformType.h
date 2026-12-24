#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSceneObjectTransformType : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSceneObjectTransformType", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSceneObjectTransformType/Transformation */
		template <typename T = int> T TransformType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TransformType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneObjectTransformType/Transformation */
		void set_TransformType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TransformType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
