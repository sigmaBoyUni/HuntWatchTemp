#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonTransformViewRotationModel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonTransformViewRotationModel", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SynchronizeEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SynchronizeEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_SynchronizeEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SynchronizeEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewRotationModel/InterpolateOptions */
			template <typename T = int> T InterpolateOption() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterpolateOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewRotationModel/InterpolateOptions */
			void set_InterpolateOption(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InterpolateOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T InterpolateRotateTowardsSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterpolateRotateTowardsSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_InterpolateRotateTowardsSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("InterpolateRotateTowardsSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T InterpolateLerpSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterpolateLerpSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_InterpolateLerpSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("InterpolateLerpSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
