#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetScreenshotPropertyFilename : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetScreenshotPropertyFilename", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T Invoke(BNM::Types::uint screenshotHandle, int filenameType, BNM::IL2CPP::Il2CppObject* pchFilename, BNM::Types::uint cchFilename, int pError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, filenameType, pchFilename, cchFilename, pError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint screenshotHandle, int filenameType, BNM::IL2CPP::Il2CppObject* pchFilename, BNM::Types::uint cchFilename, int pError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, filenameType, pchFilename, cchFilename, pError, callback, $object);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T EndInvoke(int pError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pError, result);
		}
		
	};
}
