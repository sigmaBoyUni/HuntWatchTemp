#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRSpatialAnchors : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRSpatialAnchors", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRSpatialAnchors */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRSpatialAnchors */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
			template <typename T = int> T CreateSpatialAnchorFromDescriptor(BNM::Structures::Mono::String* pchDescriptor, BNM::IL2CPP::Il2CppObject* pHandleOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpatialAnchorFromDescriptor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchDescriptor, pHandleOut);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
			template <typename T = int> T CreateSpatialAnchorFromPose(BNM::Types::uint unDeviceIndex, int eOrigin, BNM::IL2CPP::Il2CppObject* pPose, BNM::IL2CPP::Il2CppObject* pHandleOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpatialAnchorFromPose", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, eOrigin, pPose, pHandleOut);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
			template <typename T = int> T GetSpatialAnchorPose(BNM::Types::uint unHandle, int eOrigin, BNM::IL2CPP::Il2CppObject* pPoseOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpatialAnchorPose", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unHandle, eOrigin, pPoseOut);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
			template <typename T = int> T GetSpatialAnchorDescriptor(BNM::Types::uint unHandle, BNM::IL2CPP::Il2CppObject* pchDescriptorOut, BNM::IL2CPP::Il2CppObject* punDescriptorBufferLenInOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpatialAnchorDescriptor", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unHandle, pchDescriptorOut, punDescriptorBufferLenInOut);
			}
			
		};
	}
}
