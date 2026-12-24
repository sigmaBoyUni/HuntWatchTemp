#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonTransformViewPositionModel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonTransformViewPositionModel", BNM::Image("PhotonUnityNetworking.dll"));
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TeleportEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TeleportEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_TeleportEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TeleportEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T TeleportIfDistanceGreaterThan() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TeleportIfDistanceGreaterThan");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_TeleportIfDistanceGreaterThan(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("TeleportIfDistanceGreaterThan");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewPositionModel/InterpolateOptions */
			template <typename T = int> T InterpolateOption() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterpolateOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewPositionModel/InterpolateOptions */
			void set_InterpolateOption(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InterpolateOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T InterpolateMoveTowardsSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterpolateMoveTowardsSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_InterpolateMoveTowardsSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("InterpolateMoveTowardsSpeed");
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
			/* @brief Orig Type: Photon.Pun.PhotonTransformViewPositionModel/ExtrapolateOptions */
			template <typename T = int> T ExtrapolateOption() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtrapolateOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonTransformViewPositionModel/ExtrapolateOptions */
			void set_ExtrapolateOption(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ExtrapolateOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ExtrapolateSpeed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtrapolateSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_ExtrapolateSpeed(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ExtrapolateSpeed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExtrapolateIncludingRoundTripTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtrapolateIncludingRoundTripTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ExtrapolateIncludingRoundTripTime(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ExtrapolateIncludingRoundTripTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ExtrapolateNumberOfStoredPositions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtrapolateNumberOfStoredPositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ExtrapolateNumberOfStoredPositions(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ExtrapolateNumberOfStoredPositions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
