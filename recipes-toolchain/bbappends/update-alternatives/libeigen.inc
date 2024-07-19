# use update-alternatives mechanism
inherit update-alternatives-ubuntu_v2

# set update-alternatives priority for "libeigen" package
ALTERNATIVE_PRIORITY:libeigen = "100"

# set update-alternatives register name for "libeigen" package
ALTERNATIVE:libeigen = " Cholesky CholmodSupport Core Dense Eigen Eigenvalues Geometry Householder IterativeLinearSolvers Jacobi KLUSupport LU MetisSupport OrderingMethods PaStiXSupport PardisoSupport QR QtAlignedMalloc SPQRSupport SVD Sparse SparseCholesky SparseCore SparseLU SparseQR StdDeque StdList StdVector SuperLUSupport UmfPackSupport LDLT.h LLT.h LLT_LAPACKE.h CholmodSupport.h ArithmeticSequence.h Array.h ArrayBase.h ArrayWrapper.h Assign.h AssignEvaluator.h Assign_MKL.h BandMatrix.h Block.h BooleanRedux.h CommaInitializer.h ConditionEstimator.h CoreEvaluators.h CoreIterators.h CwiseBinaryOp.h CwiseNullaryOp.h CwiseTernaryOp.h CwiseUnaryOp.h CwiseUnaryView.h DenseBase.h DenseCoeffsBase.h DenseStorage.h Diagonal.h DiagonalMatrix.h DiagonalProduct.h Dot.h EigenBase.h ForceAlignedAccess.h Fuzzy.h GeneralProduct.h GenericPacketMath.h GlobalFunctions.h IO.h IndexedView.h Inverse.h Map.h MapBase.h core.MathFunctions.h MathFunctionsImpl.h Matrix.h MatrixBase.h NestByValue.h NoAlias.h NumTraits.h PartialReduxEvaluator.h PermutationMatrix.h PlainObjectBase.h Product.h ProductEvaluators.h Random.h Redux.h Ref.h Replicate.h Reshaped.h ReturnByValue.h Reverse.h Select.h SelfAdjointView.h SelfCwiseBinaryOp.h Solve.h SolveTriangular.h SolverBase.h StableNorm.h StlIterators.h Stride.h Swap.h Transpose.h Transpositions.h TriangularMatrix.h VectorBlock.h VectorwiseOp.h Visitor.h avx.Complex.h avx.MathFunctions.h avx.PacketMath.h avx.TypeCasting.h avx512.Complex.h avx512.MathFunctions.h avx512.PacketMath.h avx512.TypeCasting.h altivec.Complex.h altivec.MathFunctions.h MatrixProduct.h MatrixProductCommon.h MatrixProductMMA.h altivec.PacketMath.h cuda.Complex.h BFloat16.h ConjHelper.h GenericPacketMathFunctions.h GenericPacketMathFunctionsFwd.h Half.h Settings.h default.TypeCasting.h gpu.MathFunctions.h gpu.PacketMath.h gpu.TypeCasting.h math_constants.h msa.Complex.h msa.MathFunctions.h msa.PacketMath.h neon.Complex.h neon.GeneralBlockPanelKernel.h neon.MathFunctions.h neon.PacketMath.h neon.TypeCasting.h sse.Complex.h sse.MathFunctions.h sse.PacketMath.h sse.TypeCasting.h sve.MathFunctions.h sve.PacketMath.h sve.TypeCasting.h InteropHeaders.h sycl.MathFunctions.h sycl.PacketMath.h SyclMemoryModel.h TypeCasting.h zvector.Complex.h zvector.MathFunctions.h PacketMath.h AssignmentFunctors.h BinaryFunctors.h NullaryFunctors.h StlFunctors.h TernaryFunctors.h UnaryFunctors.h GeneralBlockPanelKernel.h GeneralMatrixMatrix.h GeneralMatrixMatrixTriangular.h GeneralMatrixMatrixTriangular_BLAS.h GeneralMatrixMatrix_BLAS.h GeneralMatrixVector.h GeneralMatrixVector_BLAS.h Parallelizer.h SelfadjointMatrixMatrix.h SelfadjointMatrixMatrix_BLAS.h SelfadjointMatrixVector.h SelfadjointMatrixVector_BLAS.h SelfadjointProduct.h SelfadjointRank2Update.h TriangularMatrixMatrix.h TriangularMatrixMatrix_BLAS.h TriangularMatrixVector.h TriangularMatrixVector_BLAS.h TriangularSolverMatrix.h TriangularSolverMatrix_BLAS.h TriangularSolverVector.h BlasUtil.h ConfigureVectorization.h Constants.h DisableStupidWarnings.h ForwardDeclarations.h IndexedViewHelper.h IntegralConstant.h MKL_support.h Macros.h Memory.h Meta.h NonMPL2.h ReenableStupidWarnings.h ReshapedHelper.h StaticAssert.h SymbolicIndex.h XprHelper.h ComplexEigenSolver.h ComplexSchur.h ComplexSchur_LAPACKE.h EigenSolver.h GeneralizedEigenSolver.h GeneralizedSelfAdjointEigenSolver.h HessenbergDecomposition.h MatrixBaseEigenvalues.h RealQZ.h RealSchur.h RealSchur_LAPACKE.h SelfAdjointEigenSolver.h SelfAdjointEigenSolver_LAPACKE.h Tridiagonalization.h AlignedBox.h AngleAxis.h geometry.EulerAngles.h Homogeneous.h Hyperplane.h OrthoMethods.h ParametrizedLine.h Quaternion.h Rotation2D.h RotationBase.h geometry.Scaling.h Transform.h Translation.h Umeyama.h Geometry_SIMD.h BlockHouseholder.h Householder.h HouseholderSequence.h BasicPreconditioners.h BiCGSTAB.h ConjugateGradient.h IncompleteCholesky.h IncompleteLUT.h IterativeSolverBase.h LeastSquareConjugateGradient.h SolveWithGuess.h Jacobi.h KLUSupport.h Determinant.h FullPivLU.h InverseImpl.h PartialPivLU.h PartialPivLU_LAPACKE.h InverseSize4.h MetisSupport.h Amd.h Eigen_Colamd.h Ordering.h PaStiXSupport.h PardisoSupport.h ColPivHouseholderQR.h ColPivHouseholderQR_LAPACKE.h CompleteOrthogonalDecomposition.h FullPivHouseholderQR.h HouseholderQR.h HouseholderQR_LAPACKE.h SuiteSparseQRSupport.h BDCSVD.h JacobiSVD.h JacobiSVD_LAPACKE.h SVDBase.h UpperBidiagonalization.h SimplicialCholesky.h SimplicialCholesky_impl.h AmbiVector.h CompressedStorage.h ConservativeSparseSparseProduct.h MappedSparseMatrix.h SparseAssign.h SparseBlock.h SparseColEtree.h SparseCompressedBase.h SparseCwiseBinaryOp.h SparseCwiseUnaryOp.h SparseDenseProduct.h SparseDiagonalProduct.h SparseDot.h SparseFuzzy.h SparseMap.h SparseMatrix.h SparseMatrixBase.h SparsePermutation.h SparseProduct.h SparseRedux.h SparseRef.h SparseSelfAdjointView.h SparseSolverBase.h SparseSparseProductWithPruning.h SparseTranspose.h SparseTriangularView.h SparseUtil.h SparseVector.h SparseView.h TriangularSolver.h SparseLU.h SparseLUImpl.h SparseLU_Memory.h SparseLU_Structs.h SparseLU_SupernodalMatrix.h SparseLU_Utils.h SparseLU_column_bmod.h SparseLU_column_dfs.h SparseLU_copy_to_ucol.h SparseLU_gemm_kernel.h SparseLU_heap_relax_snode.h SparseLU_kernel_bmod.h SparseLU_panel_bmod.h SparseLU_panel_dfs.h SparseLU_pivotL.h SparseLU_pruneL.h SparseLU_relax_snode.h SparseQR.h StdDeque.h StdList.h StdVector.h details.h SuperLUSupport.h UmfPackSupport.h Image.h Kernel.h RealSvd2x2.h blas.h lapack.h lapacke.h lapacke_mangling.h ArrayCwiseBinaryOps.h ArrayCwiseUnaryOps.h BlockMethods.h CommonCwiseBinaryOps.h CommonCwiseUnaryOps.h IndexedViewMethods.h MatrixCwiseBinaryOps.h MatrixCwiseUnaryOps.h ReshapedMethods.h signature_of_eigen3_matrix_library  AdolcForward AlignedVector3 ArpackSupport AutoDiff BVH Tensor TensorSymmetry ThreadPool Tensor.h TensorArgMax.h TensorAssign.h TensorBase.h TensorBlock.h TensorBroadcasting.h TensorChipping.h TensorConcatenation.h TensorContraction.h TensorContractionBlocking.h TensorContractionCuda.h TensorContractionGpu.h TensorContractionMapper.h TensorContractionSycl.h TensorContractionThreadPool.h TensorConversion.h TensorConvolution.h TensorConvolutionSycl.h TensorCostModel.h TensorCustomOp.h TensorDevice.h TensorDeviceCuda.h TensorDeviceDefault.h TensorDeviceGpu.h TensorDeviceSycl.h TensorDeviceThreadPool.h TensorDimensionList.h TensorDimensions.h TensorEvalTo.h TensorEvaluator.h TensorExecutor.h  TensorExpr.h TensorFFT.h TensorFixedSize.h TensorForcedEval.h TensorForwardDeclarations.h TensorFunctors.h TensorGenerator.h TensorGlobalFunctions.h TensorGpuHipCudaDefines.h TensorGpuHipCudaUndefines.h TensorIO.h TensorImagePatch.h TensorIndexList.h TensorInflation.h TensorInitializer.h TensorIntDiv.h TensorLayoutSwap.h TensorMacros.h TensorMap.h TensorMeta.h TensorMorphing.h TensorPadding.h TensorPatch.h TensorRandom.h TensorReduction.h TensorReductionCuda.h TensorReductionGpu.h TensorReductionSycl.h TensorRef.h TensorReverse.h TensorScan.h TensorScanSycl.h TensorShuffling.h TensorStorage.h TensorStriding.h TensorTrace.h TensorTraits.h TensorUInt128.h TensorVolumePatch.h DynamicSymmetry.h StaticSymmetry.h Symmetry.h TemplateGroupTheory.h Barrier.h EventCount.h NonBlockingThreadPool.h RunQueue.h ThreadCancel.h ThreadEnvironment.h ThreadLocal.h ThreadPoolInterface.h ThreadYield.h CXX11Meta.h CXX11Workarounds.h EmulateArray.h MaxSizeVector.h EulerAngles FFT IterativeSolvers KroneckerProduct LevenbergMarquardt MPRealSupport MatrixFunctions MoreVectorization NonLinearOptimization NumericalDiff OpenGLSupport Polynomials Skyline SparseExtra SpecialFunctions Splines AutoDiffJacobian.h AutoDiffScalar.h AutoDiffVector.h BVAlgorithms.h KdBVH.h ArpackSelfAdjointEigenSolver.h EulerAngles.h EulerSystem.h ei_fftw_impl.h ei_kissfft_impl.h ConstrainedConjGrad.h DGMRES.h GMRES.h IDRS.h IncompleteLU.h IterationController.h MINRES.h Scaling.h KroneckerTensorProduct.h LMcovar.h LMonestep.h LMpar.h LMqrsolv.h levenbergmarquardt.LevenbergMarquardt.h MatrixExponential.h MatrixFunction.h MatrixLogarithm.h MatrixPower.h MatrixSquareRoot.h StemFunction.h MathFunctions.h HybridNonLinearSolver.h LevenbergMarquardt.h chkder.h covar.h dogleg.h fdjac1.h lmpar.h qrsolv.h r1mpyq.h r1updt.h rwupdt.h NumericalDiff.h Companion.h PolynomialSolver.h PolynomialUtils.h SkylineInplaceLU.h SkylineMatrix.h SkylineMatrixBase.h SkylineProduct.h SkylineStorage.h SkylineUtil.h BlockOfDynamicSparseMatrix.h BlockSparseMatrix.h DynamicSparseMatrix.h MarketIO.h MatrixMarketIterator.h RandomSetter.h BesselFunctionsArrayAPI.h BesselFunctionsBFloat16.h BesselFunctionsFunctors.h BesselFunctionsHalf.h BesselFunctionsImpl.h BesselFunctionsPacketMath.h HipVectorCompatibility.h SpecialFunctionsArrayAPI.h SpecialFunctionsBFloat16.h SpecialFunctionsFunctors.h SpecialFunctionsHalf.h SpecialFunctionsImpl.h SpecialFunctionsPacketMath.h avx.BesselFunctions.h avx.SpecialFunctions.h avx512.BesselFunctions.h avx512.SpecialFunctions.h gpu.SpecialFunctions.h BesselFunctions.h SpecialFunctions.h Spline.h SplineFitting.h SplineFwd.h Eigen3Config.cmake Eigen3ConfigVersion.cmake Eigen3Targets.cmake UseEigen3.cmake eigen3.pc"

# set update-alternatives symbolic link path or real target path for "libeigen" package
ALTERNATIVE_LINK_NAME[Cholesky] = "/usr/include/eigen3/Eigen/Cholesky"

ALTERNATIVE_LINK_NAME[CholmodSupport] = "/usr/include/eigen3/Eigen/CholmodSupport"

ALTERNATIVE_LINK_NAME[Core] = "/usr/include/eigen3/Eigen/Core"

ALTERNATIVE_LINK_NAME[Dense] = "/usr/include/eigen3/Eigen/Dense"

ALTERNATIVE_LINK_NAME[Eigen] = "/usr/include/eigen3/Eigen/Eigen"

ALTERNATIVE_LINK_NAME[Eigenvalues] = "/usr/include/eigen3/Eigen/Eigenvalues"

ALTERNATIVE_LINK_NAME[Geometry] = "/usr/include/eigen3/Eigen/Geometry"
 
ALTERNATIVE_LINK_NAME[Householder] = "/usr/include/eigen3/Eigen/Householder"
 
ALTERNATIVE_LINK_NAME[IterativeLinearSolvers] = "/usr/include/eigen3/Eigen/IterativeLinearSolvers"
 
ALTERNATIVE_LINK_NAME[Jacobi] = "/usr/include/eigen3/Eigen/Jacobi"

ALTERNATIVE_LINK_NAME[KLUSupport] = "/usr/include/eigen3/Eigen/KLUSupport"

ALTERNATIVE_LINK_NAME[LU] = "/usr/include/eigen3/Eigen/LU"
 
ALTERNATIVE_LINK_NAME[MetisSupport] = "/usr/include/eigen3/Eigen/MetisSupport"
 
ALTERNATIVE_LINK_NAME[OrderingMethods] = "/usr/include/eigen3/Eigen/OrderingMethods"
 
ALTERNATIVE_LINK_NAME[PaStiXSupport] = "/usr/include/eigen3/Eigen/PaStiXSupport"

ALTERNATIVE_LINK_NAME[PardisoSupport] = "/usr/include/eigen3/Eigen/PardisoSupport"

ALTERNATIVE_LINK_NAME[QR] = "/usr/include/eigen3/Eigen/QR"
 
ALTERNATIVE_LINK_NAME[QtAlignedMalloc] = "/usr/include/eigen3/Eigen/QtAlignedMalloc"
 
ALTERNATIVE_LINK_NAME[SPQRSupport] = "/usr/include/eigen3/Eigen/SPQRSupport"
 
ALTERNATIVE_LINK_NAME[SVD] = "/usr/include/eigen3/Eigen/SVD"

ALTERNATIVE_LINK_NAME[Sparse] = "/usr/include/eigen3/Eigen/Sparse"

ALTERNATIVE_LINK_NAME[SparseCholesky] = "/usr/include/eigen3/Eigen/SparseCholesky"
 
ALTERNATIVE_LINK_NAME[SparseCore] = "/usr/include/eigen3/Eigen/SparseCore"
 
ALTERNATIVE_LINK_NAME[SparseLU] = "/usr/include/eigen3/Eigen/SparseLU"
 
ALTERNATIVE_LINK_NAME[SparseQR] = "/usr/include/eigen3/Eigen/SparseQR"

ALTERNATIVE_LINK_NAME[StdDeque] = "/usr/include/eigen3/Eigen/StdDeque"

ALTERNATIVE_LINK_NAME[StdList] = "/usr/include/eigen3/Eigen/StdList"
 
ALTERNATIVE_LINK_NAME[StdVector] = "/usr/include/eigen3/Eigen/StdVector"
 
ALTERNATIVE_LINK_NAME[SuperLUSupport] = "/usr/include/eigen3/Eigen/SuperLUSupport"
 
ALTERNATIVE_LINK_NAME[UmfPackSupport] = "/usr/include/eigen3/Eigen/UmfPackSupport"

ALTERNATIVE_LINK_NAME[LDLT.h] = "/usr/include/eigen3/Eigen/src/Cholesky/LDLT.h"

ALTERNATIVE_LINK_NAME[LLT.h] = "/usr/include/eigen3/Eigen/src/Cholesky/LLT.h"

ALTERNATIVE_LINK_NAME[LLT_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/Cholesky/LLT_LAPACKE.h"

ALTERNATIVE_LINK_NAME[CholmodSupport.h] = "/usr/include/eigen3/Eigen/src/CholmodSupport/CholmodSupport.h"

ALTERNATIVE_LINK_NAME[ArithmeticSequence.h] = "/usr/include/eigen3/Eigen/src/Core/ArithmeticSequence.h"

ALTERNATIVE_LINK_NAME[Array.h] = "/usr/include/eigen3/Eigen/src/Core/Array.h"

ALTERNATIVE_LINK_NAME[ArrayBase.h] = "/usr/include/eigen3/Eigen/src/Core/ArrayBase.h"

ALTERNATIVE_LINK_NAME[ArrayWrapper.h] = "/usr/include/eigen3/Eigen/src/Core/ArrayWrapper.h"

ALTERNATIVE_LINK_NAME[Assign.h] = "/usr/include/eigen3/Eigen/src/Core/Assign.h"

ALTERNATIVE_LINK_NAME[AssignEvaluator.h] = "/usr/include/eigen3/Eigen/src/Core/AssignEvaluator.h"

ALTERNATIVE_LINK_NAME[Assign_MKL.h] = "/usr/include/eigen3/Eigen/src/Core/Assign_MKL.h"

ALTERNATIVE_LINK_NAME[BandMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/BandMatrix.h"

ALTERNATIVE_LINK_NAME[Block.h] = "/usr/include/eigen3/Eigen/src/Core/Block.h"

ALTERNATIVE_LINK_NAME[BooleanRedux.h] = "/usr/include/eigen3/Eigen/src/Core/BooleanRedux.h"

ALTERNATIVE_LINK_NAME[CommaInitializer.h] = "/usr/include/eigen3/Eigen/src/Core/CommaInitializer.h"

ALTERNATIVE_LINK_NAME[ConditionEstimator.h] = "/usr/include/eigen3/Eigen/src/Core/ConditionEstimator.h"

ALTERNATIVE_LINK_NAME[CoreEvaluators.h] = "/usr/include/eigen3/Eigen/src/Core/CoreEvaluators.h"

ALTERNATIVE_LINK_NAME[CoreIterators.h] = "/usr/include/eigen3/Eigen/src/Core/CoreIterators.h"

ALTERNATIVE_LINK_NAME[CwiseBinaryOp.h] = "/usr/include/eigen3/Eigen/src/Core/CwiseBinaryOp.h"

ALTERNATIVE_LINK_NAME[CwiseNullaryOp.h] = "/usr/include/eigen3/Eigen/src/Core/CwiseNullaryOp.h"

ALTERNATIVE_LINK_NAME[CwiseTernaryOp.h] = "/usr/include/eigen3/Eigen/src/Core/CwiseTernaryOp.h"

ALTERNATIVE_LINK_NAME[CwiseUnaryOp.h] = "/usr/include/eigen3/Eigen/src/Core/CwiseUnaryOp.h"

ALTERNATIVE_LINK_NAME[CwiseUnaryView.h] = "/usr/include/eigen3/Eigen/src/Core/CwiseUnaryView.h"

ALTERNATIVE_LINK_NAME[DenseBase.h] = "/usr/include/eigen3/Eigen/src/Core/DenseBase.h"

ALTERNATIVE_LINK_NAME[DenseCoeffsBase.h] = "/usr/include/eigen3/Eigen/src/Core/DenseCoeffsBase.h"

ALTERNATIVE_LINK_NAME[DenseStorage.h] = "/usr/include/eigen3/Eigen/src/Core/DenseStorage.h"

ALTERNATIVE_LINK_NAME[Diagonal.h] = "/usr/include/eigen3/Eigen/src/Core/Diagonal.h"

ALTERNATIVE_LINK_NAME[DiagonalMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/DiagonalMatrix.h"

ALTERNATIVE_LINK_NAME[DiagonalProduct.h] = "/usr/include/eigen3/Eigen/src/Core/DiagonalProduct.h"

ALTERNATIVE_LINK_NAME[Dot.h] = "/usr/include/eigen3/Eigen/src/Core/Dot.h"

ALTERNATIVE_LINK_NAME[EigenBase.h] = "/usr/include/eigen3/Eigen/src/Core/EigenBase.h"

ALTERNATIVE_LINK_NAME[ForceAlignedAccess.h] = "/usr/include/eigen3/Eigen/src/Core/ForceAlignedAccess.h"

ALTERNATIVE_LINK_NAME[Fuzzy.h] = "/usr/include/eigen3/Eigen/src/Core/Fuzzy.h"

ALTERNATIVE_LINK_NAME[GeneralProduct.h] = "/usr/include/eigen3/Eigen/src/Core/GeneralProduct.h"

ALTERNATIVE_LINK_NAME[GenericPacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/GenericPacketMath.h"

ALTERNATIVE_LINK_NAME[GlobalFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/GlobalFunctions.h"

ALTERNATIVE_LINK_NAME[IO.h] = "/usr/include/eigen3/Eigen/src/Core/IO.h"

ALTERNATIVE_LINK_NAME[IndexedView.h] = "/usr/include/eigen3/Eigen/src/Core/IndexedView.h"

ALTERNATIVE_LINK_NAME[Inverse.h] = "/usr/include/eigen3/Eigen/src/Core/Inverse.h"

ALTERNATIVE_LINK_NAME[Map.h] = "/usr/include/eigen3/Eigen/src/Core/Map.h"

ALTERNATIVE_LINK_NAME[MapBase.h] = "/usr/include/eigen3/Eigen/src/Core/MapBase.h"

ALTERNATIVE_LINK_NAME[core.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/MathFunctions.h"

ALTERNATIVE_LINK_NAME[MathFunctionsImpl.h] = "/usr/include/eigen3/Eigen/src/Core/MathFunctionsImpl.h"

ALTERNATIVE_LINK_NAME[Matrix.h] = "/usr/include/eigen3/Eigen/src/Core/Matrix.h"

ALTERNATIVE_LINK_NAME[MatrixBase.h] = "/usr/include/eigen3/Eigen/src/Core/MatrixBase.h"

ALTERNATIVE_LINK_NAME[NestByValue.h] = "/usr/include/eigen3/Eigen/src/Core/NestByValue.h"

ALTERNATIVE_LINK_NAME[NoAlias.h] = "/usr/include/eigen3/Eigen/src/Core/NoAlias.h"

ALTERNATIVE_LINK_NAME[NumTraits.h] = "/usr/include/eigen3/Eigen/src/Core/NumTraits.h"

ALTERNATIVE_LINK_NAME[PartialReduxEvaluator.h] = "/usr/include/eigen3/Eigen/src/Core/PartialReduxEvaluator.h"

ALTERNATIVE_LINK_NAME[PermutationMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/PermutationMatrix.h"

ALTERNATIVE_LINK_NAME[PlainObjectBase.h] = "/usr/include/eigen3/Eigen/src/Core/PlainObjectBase.h"

ALTERNATIVE_LINK_NAME[Product.h] = "/usr/include/eigen3/Eigen/src/Core/Product.h"

ALTERNATIVE_LINK_NAME[ProductEvaluators.h] = "/usr/include/eigen3/Eigen/src/Core/ProductEvaluators.h"

ALTERNATIVE_LINK_NAME[Random.h] = "/usr/include/eigen3/Eigen/src/Core/Random.h"

ALTERNATIVE_LINK_NAME[Redux.h] = "/usr/include/eigen3/Eigen/src/Core/Redux.h"

ALTERNATIVE_LINK_NAME[Ref.h] = "/usr/include/eigen3/Eigen/src/Core/Ref.h"

ALTERNATIVE_LINK_NAME[Replicate.h] = "/usr/include/eigen3/Eigen/src/Core/Replicate.h"

ALTERNATIVE_LINK_NAME[Reshaped.h] = "/usr/include/eigen3/Eigen/src/Core/Reshaped.h"

ALTERNATIVE_LINK_NAME[ReturnByValue.h] = "/usr/include/eigen3/Eigen/src/Core/ReturnByValue.h"

ALTERNATIVE_LINK_NAME[Reverse.h] = "/usr/include/eigen3/Eigen/src/Core/Reverse.h"

ALTERNATIVE_LINK_NAME[Select.h] = "/usr/include/eigen3/Eigen/src/Core/Select.h"

ALTERNATIVE_LINK_NAME[SelfAdjointView.h] = "/usr/include/eigen3/Eigen/src/Core/SelfAdjointView.h"

ALTERNATIVE_LINK_NAME[SelfCwiseBinaryOp.h] = "/usr/include/eigen3/Eigen/src/Core/SelfCwiseBinaryOp.h"

ALTERNATIVE_LINK_NAME[Solve.h] = "/usr/include/eigen3/Eigen/src/Core/Solve.h"

ALTERNATIVE_LINK_NAME[SolveTriangular.h] = "/usr/include/eigen3/Eigen/src/Core/SolveTriangular.h"

ALTERNATIVE_LINK_NAME[SolverBase.h] = "/usr/include/eigen3/Eigen/src/Core/SolverBase.h"

ALTERNATIVE_LINK_NAME[StableNorm.h] = "/usr/include/eigen3/Eigen/src/Core/StableNorm.h"

ALTERNATIVE_LINK_NAME[StlIterators.h] = "/usr/include/eigen3/Eigen/src/Core/StlIterators.h"

ALTERNATIVE_LINK_NAME[Stride.h] = "/usr/include/eigen3/Eigen/src/Core/Stride.h"

ALTERNATIVE_LINK_NAME[Swap.h] = "/usr/include/eigen3/Eigen/src/Core/Swap.h"

ALTERNATIVE_LINK_NAME[Transpose.h] = "/usr/include/eigen3/Eigen/src/Core/Transpose.h"

ALTERNATIVE_LINK_NAME[Transpositions.h] = "/usr/include/eigen3/Eigen/src/Core/Transpositions.h"

ALTERNATIVE_LINK_NAME[TriangularMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/TriangularMatrix.h"

ALTERNATIVE_LINK_NAME[VectorBlock.h] = "/usr/include/eigen3/Eigen/src/Core/VectorBlock.h"

ALTERNATIVE_LINK_NAME[VectorwiseOp.h] = "/usr/include/eigen3/Eigen/src/Core/VectorwiseOp.h"

ALTERNATIVE_LINK_NAME[Visitor.h] = "/usr/include/eigen3/Eigen/src/Core/Visitor.h"

ALTERNATIVE_LINK_NAME[avx.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX/Complex.h"

ALTERNATIVE_LINK_NAME[avx.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX/MathFunctions.h"

ALTERNATIVE_LINK_NAME[avx.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX/PacketMath.h"

ALTERNATIVE_LINK_NAME[avx.TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX/TypeCasting.h"

ALTERNATIVE_LINK_NAME[avx512.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX512/Complex.h"

ALTERNATIVE_LINK_NAME[avx512.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX512/MathFunctions.h"

ALTERNATIVE_LINK_NAME[avx512.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX512/PacketMath.h"

ALTERNATIVE_LINK_NAME[avx512.TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AVX512/TypeCasting.h"

ALTERNATIVE_LINK_NAME[altivec.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AltiVec/Complex.h"

ALTERNATIVE_LINK_NAME[altivec.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AltiVec/MathFunctions.h"

ALTERNATIVE_LINK_NAME[MatrixProduct.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AltiVec/MatrixProduct.h"

ALTERNATIVE_LINK_NAME[MatrixProductCommon.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AltiVec/MatrixProductCommon.h"

ALTERNATIVE_LINK_NAME[MatrixProductMMA.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AltiVec/MatrixProductMMA.h"

ALTERNATIVE_LINK_NAME[altivec.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/AltiVec/PacketMath.h"

ALTERNATIVE_LINK_NAME[cuda.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/CUDA/Complex.h"

ALTERNATIVE_LINK_NAME[BFloat16.h] = "/usr/include/eigen3/Eigen/src/Core/arch/Default/BFloat16.h"

ALTERNATIVE_LINK_NAME[ConjHelper.h] = "/usr/include/eigen3/Eigen/src/Core/arch/Default/ConjHelper.h"

ALTERNATIVE_LINK_NAME[GenericPacketMathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/Default/GenericPacketMathFunctions.h"

ALTERNATIVE_LINK_NAME[GenericPacketMathFunctionsFwd.h] = "/usr/include/eigen3/Eigen/src/Core/arch/Default/GenericPacketMathFunctionsFwd.h"

ALTERNATIVE_LINK_NAME[Half.h] = "/usr/include/eigen3/Eigen/src/Core/arch/Default/Half.h"

ALTERNATIVE_LINK_NAME[Settings.h] = "/usr/include/eigen3/Eigen/src/Core/arch/Default/Settings.h"

ALTERNATIVE_LINK_NAME[default.TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/Default/TypeCasting.h"

ALTERNATIVE_LINK_NAME[gpu.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/GPU/MathFunctions.h"

ALTERNATIVE_LINK_NAME[gpu.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/GPU/PacketMath.h"

ALTERNATIVE_LINK_NAME[gpu.TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/GPU/TypeCasting.h"

ALTERNATIVE_LINK_NAME[math_constants.h] = "/usr/include/eigen3/Eigen/src/Core/arch/HIP/hcc/math_constants.h"

ALTERNATIVE_LINK_NAME[msa.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/MSA/Complex.h"

ALTERNATIVE_LINK_NAME[msa.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/MSA/MathFunctions.h"

ALTERNATIVE_LINK_NAME[msa.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/MSA/PacketMath.h"

ALTERNATIVE_LINK_NAME[neon.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/NEON/Complex.h"

ALTERNATIVE_LINK_NAME[neon.GeneralBlockPanelKernel.h] = "/usr/include/eigen3/Eigen/src/Core/arch/NEON/GeneralBlockPanelKernel.h"

ALTERNATIVE_LINK_NAME[neon.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/NEON/MathFunctions.h"

ALTERNATIVE_LINK_NAME[neon.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/NEON/PacketMath.h"

ALTERNATIVE_LINK_NAME[neon.TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/NEON/TypeCasting.h"

ALTERNATIVE_LINK_NAME[sse.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SSE/Complex.h"

ALTERNATIVE_LINK_NAME[sse.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SSE/MathFunctions.h"

ALTERNATIVE_LINK_NAME[sse.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SSE/PacketMath.h"

ALTERNATIVE_LINK_NAME[sse.TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SSE/TypeCasting.h"

ALTERNATIVE_LINK_NAME[sve.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SVE/MathFunctions.h"

ALTERNATIVE_LINK_NAME[sve.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SVE/PacketMath.h"

ALTERNATIVE_LINK_NAME[sve.TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SVE/TypeCasting.h"

ALTERNATIVE_LINK_NAME[InteropHeaders.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SYCL/InteropHeaders.h"

ALTERNATIVE_LINK_NAME[sycl.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SYCL/MathFunctions.h"

ALTERNATIVE_LINK_NAME[sycl.PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SYCL/PacketMath.h"

ALTERNATIVE_LINK_NAME[SyclMemoryModel.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SYCL/SyclMemoryModel.h"

ALTERNATIVE_LINK_NAME[TypeCasting.h] = "/usr/include/eigen3/Eigen/src/Core/arch/SYCL/TypeCasting.h"

ALTERNATIVE_LINK_NAME[zvector.Complex.h] = "/usr/include/eigen3/Eigen/src/Core/arch/ZVector/Complex.h"

ALTERNATIVE_LINK_NAME[zvector.MathFunctions.h] = "/usr/include/eigen3/Eigen/src/Core/arch/ZVector/MathFunctions.h"

ALTERNATIVE_LINK_NAME[PacketMath.h] = "/usr/include/eigen3/Eigen/src/Core/arch/ZVector/PacketMath.h"

ALTERNATIVE_LINK_NAME[AssignmentFunctors.h] = "/usr/include/eigen3/Eigen/src/Core/functors/AssignmentFunctors.h"

ALTERNATIVE_LINK_NAME[BinaryFunctors.h] = "/usr/include/eigen3/Eigen/src/Core/functors/BinaryFunctors.h"

ALTERNATIVE_LINK_NAME[NullaryFunctors.h] = "/usr/include/eigen3/Eigen/src/Core/functors/NullaryFunctors.h"

ALTERNATIVE_LINK_NAME[StlFunctors.h] = "/usr/include/eigen3/Eigen/src/Core/functors/StlFunctors.h"

ALTERNATIVE_LINK_NAME[TernaryFunctors.h] = "/usr/include/eigen3/Eigen/src/Core/functors/TernaryFunctors.h"

ALTERNATIVE_LINK_NAME[UnaryFunctors.h] = "/usr/include/eigen3/Eigen/src/Core/functors/UnaryFunctors.h"

ALTERNATIVE_LINK_NAME[GeneralBlockPanelKernel.h] = "/usr/include/eigen3/Eigen/src/Core/products/GeneralBlockPanelKernel.h"

ALTERNATIVE_LINK_NAME[GeneralMatrixMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/products/GeneralMatrixMatrix.h"

ALTERNATIVE_LINK_NAME[GeneralMatrixMatrixTriangular.h] = "/usr/include/eigen3/Eigen/src/Core/products/GeneralMatrixMatrixTriangular.h"

ALTERNATIVE_LINK_NAME[GeneralMatrixMatrixTriangular_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/GeneralMatrixMatrixTriangular_BLAS.h"

ALTERNATIVE_LINK_NAME[GeneralMatrixMatrix_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/GeneralMatrixMatrix_BLAS.h"

ALTERNATIVE_LINK_NAME[GeneralMatrixVector.h] = "/usr/include/eigen3/Eigen/src/Core/products/GeneralMatrixVector.h"

ALTERNATIVE_LINK_NAME[GeneralMatrixVector_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/GeneralMatrixVector_BLAS.h"

ALTERNATIVE_LINK_NAME[Parallelizer.h] = "/usr/include/eigen3/Eigen/src/Core/products/Parallelizer.h"

ALTERNATIVE_LINK_NAME[SelfadjointMatrixMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/products/SelfadjointMatrixMatrix.h"

ALTERNATIVE_LINK_NAME[SelfadjointMatrixMatrix_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/SelfadjointMatrixMatrix_BLAS.h"

ALTERNATIVE_LINK_NAME[SelfadjointMatrixVector.h] = "/usr/include/eigen3/Eigen/src/Core/products/SelfadjointMatrixVector.h"

ALTERNATIVE_LINK_NAME[SelfadjointMatrixVector_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/SelfadjointMatrixVector_BLAS.h"

ALTERNATIVE_LINK_NAME[SelfadjointProduct.h] = "/usr/include/eigen3/Eigen/src/Core/products/SelfadjointProduct.h"

ALTERNATIVE_LINK_NAME[SelfadjointRank2Update.h] = "/usr/include/eigen3/Eigen/src/Core/products/SelfadjointRank2Update.h"

ALTERNATIVE_LINK_NAME[TriangularMatrixMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/products/TriangularMatrixMatrix.h"

ALTERNATIVE_LINK_NAME[TriangularMatrixMatrix_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/TriangularMatrixMatrix_BLAS.h"

ALTERNATIVE_LINK_NAME[TriangularMatrixVector.h] = "/usr/include/eigen3/Eigen/src/Core/products/TriangularMatrixVector.h"

ALTERNATIVE_LINK_NAME[TriangularMatrixVector_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/TriangularMatrixVector_BLAS.h"

ALTERNATIVE_LINK_NAME[TriangularSolverMatrix.h] = "/usr/include/eigen3/Eigen/src/Core/products/TriangularSolverMatrix.h"

ALTERNATIVE_LINK_NAME[TriangularSolverMatrix_BLAS.h] = "/usr/include/eigen3/Eigen/src/Core/products/TriangularSolverMatrix_BLAS.h"

ALTERNATIVE_LINK_NAME[TriangularSolverVector.h] = "/usr/include/eigen3/Eigen/src/Core/products/TriangularSolverVector.h"

ALTERNATIVE_LINK_NAME[BlasUtil.h] = "/usr/include/eigen3/Eigen/src/Core/util/BlasUtil.h"

ALTERNATIVE_LINK_NAME[ConfigureVectorization.h] = "/usr/include/eigen3/Eigen/src/Core/util/ConfigureVectorization.h"

ALTERNATIVE_LINK_NAME[Constants.h] = "/usr/include/eigen3/Eigen/src/Core/util/Constants.h"

ALTERNATIVE_LINK_NAME[DisableStupidWarnings.h] = "/usr/include/eigen3/Eigen/src/Core/util/DisableStupidWarnings.h"

ALTERNATIVE_LINK_NAME[ForwardDeclarations.h] = "/usr/include/eigen3/Eigen/src/Core/util/ForwardDeclarations.h"

ALTERNATIVE_LINK_NAME[IndexedViewHelper.h] = "/usr/include/eigen3/Eigen/src/Core/util/IndexedViewHelper.h"

ALTERNATIVE_LINK_NAME[IntegralConstant.h] = "/usr/include/eigen3/Eigen/src/Core/util/IntegralConstant.h"

ALTERNATIVE_LINK_NAME[MKL_support.h] = "/usr/include/eigen3/Eigen/src/Core/util/MKL_support.h"

ALTERNATIVE_LINK_NAME[Macros.h] = "/usr/include/eigen3/Eigen/src/Core/util/Macros.h"

ALTERNATIVE_LINK_NAME[Memory.h] = "/usr/include/eigen3/Eigen/src/Core/util/Memory.h"

ALTERNATIVE_LINK_NAME[Meta.h] = "/usr/include/eigen3/Eigen/src/Core/util/Meta.h"

ALTERNATIVE_LINK_NAME[NonMPL2.h] = "/usr/include/eigen3/Eigen/src/Core/util/NonMPL2.h"

ALTERNATIVE_LINK_NAME[ReenableStupidWarnings.h] = "/usr/include/eigen3/Eigen/src/Core/util/ReenableStupidWarnings.h"

ALTERNATIVE_LINK_NAME[ReshapedHelper.h] = "/usr/include/eigen3/Eigen/src/Core/util/ReshapedHelper.h"

ALTERNATIVE_LINK_NAME[StaticAssert.h] = "/usr/include/eigen3/Eigen/src/Core/util/StaticAssert.h"

ALTERNATIVE_LINK_NAME[SymbolicIndex.h] = "/usr/include/eigen3/Eigen/src/Core/util/SymbolicIndex.h"

ALTERNATIVE_LINK_NAME[XprHelper.h] = "/usr/include/eigen3/Eigen/src/Core/util/XprHelper.h"

ALTERNATIVE_LINK_NAME[ComplexEigenSolver.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/ComplexEigenSolver.h"

ALTERNATIVE_LINK_NAME[ComplexSchur.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/ComplexSchur.h"

ALTERNATIVE_LINK_NAME[ComplexSchur_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/ComplexSchur_LAPACKE.h"

ALTERNATIVE_LINK_NAME[EigenSolver.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/EigenSolver.h"

ALTERNATIVE_LINK_NAME[GeneralizedEigenSolver.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/GeneralizedEigenSolver.h"

ALTERNATIVE_LINK_NAME[GeneralizedSelfAdjointEigenSolver.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/GeneralizedSelfAdjointEigenSolver.h"

ALTERNATIVE_LINK_NAME[HessenbergDecomposition.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/HessenbergDecomposition.h"

ALTERNATIVE_LINK_NAME[MatrixBaseEigenvalues.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/MatrixBaseEigenvalues.h"

ALTERNATIVE_LINK_NAME[RealQZ.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/RealQZ.h"

ALTERNATIVE_LINK_NAME[RealSchur.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/RealSchur.h"

ALTERNATIVE_LINK_NAME[RealSchur_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/RealSchur_LAPACKE.h"

ALTERNATIVE_LINK_NAME[SelfAdjointEigenSolver.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/SelfAdjointEigenSolver.h"

ALTERNATIVE_LINK_NAME[SelfAdjointEigenSolver_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/SelfAdjointEigenSolver_LAPACKE.h"

ALTERNATIVE_LINK_NAME[Tridiagonalization.h] = "/usr/include/eigen3/Eigen/src/Eigenvalues/Tridiagonalization.h"

ALTERNATIVE_LINK_NAME[AlignedBox.h] = "/usr/include/eigen3/Eigen/src/Geometry/AlignedBox.h"

ALTERNATIVE_LINK_NAME[AngleAxis.h] = "/usr/include/eigen3/Eigen/src/Geometry/AngleAxis.h"

ALTERNATIVE_LINK_NAME[geometry.EulerAngles.h] = "/usr/include/eigen3/Eigen/src/Geometry/EulerAngles.h"

ALTERNATIVE_LINK_NAME[Homogeneous.h] = "/usr/include/eigen3/Eigen/src/Geometry/Homogeneous.h"

ALTERNATIVE_LINK_NAME[Hyperplane.h] = "/usr/include/eigen3/Eigen/src/Geometry/Hyperplane.h"

ALTERNATIVE_LINK_NAME[OrthoMethods.h] = "/usr/include/eigen3/Eigen/src/Geometry/OrthoMethods.h"

ALTERNATIVE_LINK_NAME[ParametrizedLine.h] = "/usr/include/eigen3/Eigen/src/Geometry/ParametrizedLine.h"

ALTERNATIVE_LINK_NAME[Quaternion.h] = "/usr/include/eigen3/Eigen/src/Geometry/Quaternion.h"

ALTERNATIVE_LINK_NAME[Rotation2D.h] = "/usr/include/eigen3/Eigen/src/Geometry/Rotation2D.h"

ALTERNATIVE_LINK_NAME[RotationBase.h] = "/usr/include/eigen3/Eigen/src/Geometry/RotationBase.h"

ALTERNATIVE_LINK_NAME[geometry.Scaling.h] = "/usr/include/eigen3/Eigen/src/Geometry/Scaling.h"

ALTERNATIVE_LINK_NAME[Transform.h] = "/usr/include/eigen3/Eigen/src/Geometry/Transform.h"

ALTERNATIVE_LINK_NAME[Translation.h] = "/usr/include/eigen3/Eigen/src/Geometry/Translation.h"

ALTERNATIVE_LINK_NAME[Umeyama.h] = "/usr/include/eigen3/Eigen/src/Geometry/Umeyama.h"

ALTERNATIVE_LINK_NAME[Geometry_SIMD.h] = "/usr/include/eigen3/Eigen/src/Geometry/arch/Geometry_SIMD.h"

ALTERNATIVE_LINK_NAME[BlockHouseholder.h] = "/usr/include/eigen3/Eigen/src/Householder/BlockHouseholder.h"

ALTERNATIVE_LINK_NAME[Householder.h] = "/usr/include/eigen3/Eigen/src/Householder/Householder.h"

ALTERNATIVE_LINK_NAME[HouseholderSequence.h] = "/usr/include/eigen3/Eigen/src/Householder/HouseholderSequence.h"

ALTERNATIVE_LINK_NAME[BasicPreconditioners.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/BasicPreconditioners.h"

ALTERNATIVE_LINK_NAME[BiCGSTAB.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/BiCGSTAB.h"

ALTERNATIVE_LINK_NAME[ConjugateGradient.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/ConjugateGradient.h"

ALTERNATIVE_LINK_NAME[IncompleteCholesky.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/IncompleteCholesky.h"

ALTERNATIVE_LINK_NAME[IncompleteLUT.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/IncompleteLUT.h"

ALTERNATIVE_LINK_NAME[IterativeSolverBase.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/IterativeSolverBase.h"

ALTERNATIVE_LINK_NAME[LeastSquareConjugateGradient.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/LeastSquareConjugateGradient.h"

ALTERNATIVE_LINK_NAME[SolveWithGuess.h] = "/usr/include/eigen3/Eigen/src/IterativeLinearSolvers/SolveWithGuess.h"

ALTERNATIVE_LINK_NAME[Jacobi.h] = "/usr/include/eigen3/Eigen/src/Jacobi/Jacobi.h"

ALTERNATIVE_LINK_NAME[KLUSupport.h] = "/usr/include/eigen3/Eigen/src/KLUSupport/KLUSupport.h"

ALTERNATIVE_LINK_NAME[Determinant.h] = "/usr/include/eigen3/Eigen/src/LU/Determinant.h"

ALTERNATIVE_LINK_NAME[FullPivLU.h] = "/usr/include/eigen3/Eigen/src/LU/FullPivLU.h"

ALTERNATIVE_LINK_NAME[InverseImpl.h] = "/usr/include/eigen3/Eigen/src/LU/InverseImpl.h"

ALTERNATIVE_LINK_NAME[PartialPivLU.h] = "/usr/include/eigen3/Eigen/src/LU/PartialPivLU.h"

ALTERNATIVE_LINK_NAME[PartialPivLU_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/LU/PartialPivLU_LAPACKE.h"

ALTERNATIVE_LINK_NAME[InverseSize4.h] = "/usr/include/eigen3/Eigen/src/LU/arch/InverseSize4.h"

ALTERNATIVE_LINK_NAME[MetisSupport.h] = "/usr/include/eigen3/Eigen/src/MetisSupport/MetisSupport.h"

ALTERNATIVE_LINK_NAME[Amd.h] = "/usr/include/eigen3/Eigen/src/OrderingMethods/Amd.h"

ALTERNATIVE_LINK_NAME[Eigen_Colamd.h] = "/usr/include/eigen3/Eigen/src/OrderingMethods/Eigen_Colamd.h"

ALTERNATIVE_LINK_NAME[Ordering.h] = "/usr/include/eigen3/Eigen/src/OrderingMethods/Ordering.h"

ALTERNATIVE_LINK_NAME[PaStiXSupport.h] = "/usr/include/eigen3/Eigen/src/PaStiXSupport/PaStiXSupport.h"

ALTERNATIVE_LINK_NAME[PardisoSupport.h] = "/usr/include/eigen3/Eigen/src/PardisoSupport/PardisoSupport.h"

ALTERNATIVE_LINK_NAME[ColPivHouseholderQR.h] = "/usr/include/eigen3/Eigen/src/QR/ColPivHouseholderQR.h"

ALTERNATIVE_LINK_NAME[ColPivHouseholderQR_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/QR/ColPivHouseholderQR_LAPACKE.h"

ALTERNATIVE_LINK_NAME[CompleteOrthogonalDecomposition.h] = "/usr/include/eigen3/Eigen/src/QR/CompleteOrthogonalDecomposition.h"

ALTERNATIVE_LINK_NAME[FullPivHouseholderQR.h] = "/usr/include/eigen3/Eigen/src/QR/FullPivHouseholderQR.h"

ALTERNATIVE_LINK_NAME[HouseholderQR.h] = "/usr/include/eigen3/Eigen/src/QR/HouseholderQR.h"

ALTERNATIVE_LINK_NAME[HouseholderQR_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/QR/HouseholderQR_LAPACKE.h"

ALTERNATIVE_LINK_NAME[SuiteSparseQRSupport.h] = "/usr/include/eigen3/Eigen/src/SPQRSupport/SuiteSparseQRSupport.h"

ALTERNATIVE_LINK_NAME[BDCSVD.h] = "/usr/include/eigen3/Eigen/src/SVD/BDCSVD.h"

ALTERNATIVE_LINK_NAME[JacobiSVD.h] = "/usr/include/eigen3/Eigen/src/SVD/JacobiSVD.h"

ALTERNATIVE_LINK_NAME[JacobiSVD_LAPACKE.h] = "/usr/include/eigen3/Eigen/src/SVD/JacobiSVD_LAPACKE.h"

ALTERNATIVE_LINK_NAME[SVDBase.h] = "/usr/include/eigen3/Eigen/src/SVD/SVDBase.h"

ALTERNATIVE_LINK_NAME[UpperBidiagonalization.h] = "/usr/include/eigen3/Eigen/src/SVD/UpperBidiagonalization.h"

ALTERNATIVE_LINK_NAME[SimplicialCholesky.h] = "/usr/include/eigen3/Eigen/src/SparseCholesky/SimplicialCholesky.h"

ALTERNATIVE_LINK_NAME[SimplicialCholesky_impl.h] = "/usr/include/eigen3/Eigen/src/SparseCholesky/SimplicialCholesky_impl.h"

ALTERNATIVE_LINK_NAME[AmbiVector.h] = "/usr/include/eigen3/Eigen/src/SparseCore/AmbiVector.h"

ALTERNATIVE_LINK_NAME[CompressedStorage.h] = "/usr/include/eigen3/Eigen/src/SparseCore/CompressedStorage.h"

ALTERNATIVE_LINK_NAME[ConservativeSparseSparseProduct.h] = "/usr/include/eigen3/Eigen/src/SparseCore/ConservativeSparseSparseProduct.h"

ALTERNATIVE_LINK_NAME[MappedSparseMatrix.h] = "/usr/include/eigen3/Eigen/src/SparseCore/MappedSparseMatrix.h"

ALTERNATIVE_LINK_NAME[SparseAssign.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseAssign.h"

ALTERNATIVE_LINK_NAME[SparseBlock.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseBlock.h"

ALTERNATIVE_LINK_NAME[SparseColEtree.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseColEtree.h"

ALTERNATIVE_LINK_NAME[SparseCompressedBase.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseCompressedBase.h"

ALTERNATIVE_LINK_NAME[SparseCwiseBinaryOp.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseCwiseBinaryOp.h"

ALTERNATIVE_LINK_NAME[SparseCwiseUnaryOp.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseCwiseUnaryOp.h"

ALTERNATIVE_LINK_NAME[SparseDenseProduct.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseDenseProduct.h"

ALTERNATIVE_LINK_NAME[SparseDiagonalProduct.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseDiagonalProduct.h"

ALTERNATIVE_LINK_NAME[SparseDot.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseDot.h"

ALTERNATIVE_LINK_NAME[SparseFuzzy.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseFuzzy.h"

ALTERNATIVE_LINK_NAME[SparseMap.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseMap.h"

ALTERNATIVE_LINK_NAME[SparseMatrix.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseMatrix.h"

ALTERNATIVE_LINK_NAME[SparseMatrixBase.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseMatrixBase.h"

ALTERNATIVE_LINK_NAME[SparsePermutation.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparsePermutation.h"

ALTERNATIVE_LINK_NAME[SparseProduct.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseProduct.h"

ALTERNATIVE_LINK_NAME[SparseRedux.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseRedux.h"

ALTERNATIVE_LINK_NAME[SparseRef.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseRef.h"

ALTERNATIVE_LINK_NAME[SparseSelfAdjointView.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseSelfAdjointView.h"

ALTERNATIVE_LINK_NAME[SparseSolverBase.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseSolverBase.h"

ALTERNATIVE_LINK_NAME[SparseSparseProductWithPruning.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseSparseProductWithPruning.h"

ALTERNATIVE_LINK_NAME[SparseTranspose.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseTranspose.h"

ALTERNATIVE_LINK_NAME[SparseTriangularView.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseTriangularView.h"

ALTERNATIVE_LINK_NAME[SparseUtil.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseUtil.h"

ALTERNATIVE_LINK_NAME[SparseVector.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseVector.h"

ALTERNATIVE_LINK_NAME[SparseView.h] = "/usr/include/eigen3/Eigen/src/SparseCore/SparseView.h"

ALTERNATIVE_LINK_NAME[TriangularSolver.h] = "/usr/include/eigen3/Eigen/src/SparseCore/TriangularSolver.h"

ALTERNATIVE_LINK_NAME[SparseLU.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU.h"

ALTERNATIVE_LINK_NAME[SparseLUImpl.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLUImpl.h"

ALTERNATIVE_LINK_NAME[SparseLU_Memory.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_Memory.h"

ALTERNATIVE_LINK_NAME[SparseLU_Structs.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_Structs.h"

ALTERNATIVE_LINK_NAME[SparseLU_SupernodalMatrix.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_SupernodalMatrix.h"

ALTERNATIVE_LINK_NAME[SparseLU_Utils.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_Utils.h"

ALTERNATIVE_LINK_NAME[SparseLU_column_bmod.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_column_bmod.h"

ALTERNATIVE_LINK_NAME[SparseLU_column_dfs.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_column_dfs.h"

ALTERNATIVE_LINK_NAME[SparseLU_copy_to_ucol.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_copy_to_ucol.h"

ALTERNATIVE_LINK_NAME[SparseLU_gemm_kernel.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_gemm_kernel.h"

ALTERNATIVE_LINK_NAME[SparseLU_heap_relax_snode.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_heap_relax_snode.h"

ALTERNATIVE_LINK_NAME[SparseLU_kernel_bmod.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_kernel_bmod.h"

ALTERNATIVE_LINK_NAME[SparseLU_panel_bmod.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_panel_bmod.h"

ALTERNATIVE_LINK_NAME[SparseLU_panel_dfs.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_panel_dfs.h"

ALTERNATIVE_LINK_NAME[SparseLU_pivotL.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_pivotL.h"

ALTERNATIVE_LINK_NAME[SparseLU_pruneL.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_pruneL.h"

ALTERNATIVE_LINK_NAME[SparseLU_relax_snode.h] = "/usr/include/eigen3/Eigen/src/SparseLU/SparseLU_relax_snode.h"

ALTERNATIVE_LINK_NAME[SparseQR.h] = "/usr/include/eigen3/Eigen/src/SparseQR/SparseQR.h"

ALTERNATIVE_LINK_NAME[StdDeque.h] = "/usr/include/eigen3/Eigen/src/StlSupport/StdDeque.h"

ALTERNATIVE_LINK_NAME[StdList.h] = "/usr/include/eigen3/Eigen/src/StlSupport/StdList.h"

ALTERNATIVE_LINK_NAME[StdVector.h] = "/usr/include/eigen3/Eigen/src/StlSupport/StdVector.h"

ALTERNATIVE_LINK_NAME[details.h] = "/usr/include/eigen3/Eigen/src/StlSupport/details.h"

ALTERNATIVE_LINK_NAME[SuperLUSupport.h] = "/usr/include/eigen3/Eigen/src/SuperLUSupport/SuperLUSupport.h"

ALTERNATIVE_LINK_NAME[UmfPackSupport.h] = "/usr/include/eigen3/Eigen/src/UmfPackSupport/UmfPackSupport.h"

ALTERNATIVE_LINK_NAME[Image.h] = "/usr/include/eigen3/Eigen/src/misc/Image.h"

ALTERNATIVE_LINK_NAME[Kernel.h] = "/usr/include/eigen3/Eigen/src/misc/Kernel.h"

ALTERNATIVE_LINK_NAME[RealSvd2x2.h] = "/usr/include/eigen3/Eigen/src/misc/RealSvd2x2.h"

ALTERNATIVE_LINK_NAME[blas.h] = "/usr/include/eigen3/Eigen/src/misc/blas.h"

ALTERNATIVE_LINK_NAME[lapack.h] = "/usr/include/eigen3/Eigen/src/misc/lapack.h"

ALTERNATIVE_LINK_NAME[lapacke.h] = "/usr/include/eigen3/Eigen/src/misc/lapacke.h"

ALTERNATIVE_LINK_NAME[lapacke_mangling.h] = "/usr/include/eigen3/Eigen/src/misc/lapacke_mangling.h"

ALTERNATIVE_LINK_NAME[ArrayCwiseBinaryOps.h] = "/usr/include/eigen3/Eigen/src/plugins/ArrayCwiseBinaryOps.h"

ALTERNATIVE_LINK_NAME[ArrayCwiseUnaryOps.h] = "/usr/include/eigen3/Eigen/src/plugins/ArrayCwiseUnaryOps.h"

ALTERNATIVE_LINK_NAME[BlockMethods.h] = "/usr/include/eigen3/Eigen/src/plugins/BlockMethods.h"

ALTERNATIVE_LINK_NAME[CommonCwiseBinaryOps.h] = "/usr/include/eigen3/Eigen/src/plugins/CommonCwiseBinaryOps.h"

ALTERNATIVE_LINK_NAME[CommonCwiseUnaryOps.h] = "/usr/include/eigen3/Eigen/src/plugins/CommonCwiseUnaryOps.h"

ALTERNATIVE_LINK_NAME[IndexedViewMethods.h] = "/usr/include/eigen3/Eigen/src/plugins/IndexedViewMethods.h"

ALTERNATIVE_LINK_NAME[MatrixCwiseBinaryOps.h] = "/usr/include/eigen3/Eigen/src/plugins/MatrixCwiseBinaryOps.h"

ALTERNATIVE_LINK_NAME[MatrixCwiseUnaryOps.h] = "/usr/include/eigen3/Eigen/src/plugins/MatrixCwiseUnaryOps.h"

ALTERNATIVE_LINK_NAME[ReshapedMethods.h] = "/usr/include/eigen3/Eigen/src/plugins/ReshapedMethods.h"

ALTERNATIVE_LINK_NAME[signature_of_eigen3_matrix_library] = "/usr/include/eigen3/signature_of_eigen3_matrix_library"

ALTERNATIVE_LINK_NAME[AdolcForward] = "/usr/include/eigen3/unsupported/Eigen/AdolcForward"

ALTERNATIVE_LINK_NAME[AlignedVector3] = "/usr/include/eigen3/unsupported/Eigen/AlignedVector3"

ALTERNATIVE_LINK_NAME[ArpackSupport] = "/usr/include/eigen3/unsupported/Eigen/ArpackSupport"

ALTERNATIVE_LINK_NAME[AutoDiff] = "/usr/include/eigen3/unsupported/Eigen/AutoDiff"

ALTERNATIVE_LINK_NAME[BVH] = "/usr/include/eigen3/unsupported/Eigen/BVH"

ALTERNATIVE_LINK_NAME[Tensor] = "/usr/include/eigen3/unsupported/Eigen/CXX11/Tensor"

ALTERNATIVE_LINK_NAME[TensorSymmetry] = "/usr/include/eigen3/unsupported/Eigen/CXX11/TensorSymmetry"

ALTERNATIVE_LINK_NAME[ThreadPool] = "/usr/include/eigen3/unsupported/Eigen/CXX11/ThreadPool"

ALTERNATIVE_LINK_NAME[Tensor.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/Tensor.h"

ALTERNATIVE_LINK_NAME[TensorArgMax.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorArgMax.h"

ALTERNATIVE_LINK_NAME[TensorAssign.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorAssign.h"

ALTERNATIVE_LINK_NAME[TensorBase.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorBase.h"

ALTERNATIVE_LINK_NAME[TensorBlock.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorBlock.h"

ALTERNATIVE_LINK_NAME[TensorBroadcasting.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorBroadcasting.h"

ALTERNATIVE_LINK_NAME[TensorChipping.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorChipping.h"

ALTERNATIVE_LINK_NAME[TensorConcatenation.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorConcatenation.h"

ALTERNATIVE_LINK_NAME[TensorContraction.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorContraction.h"

ALTERNATIVE_LINK_NAME[TensorContractionBlocking.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorContractionBlocking.h"

ALTERNATIVE_LINK_NAME[TensorContractionCuda.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorContractionCuda.h"

ALTERNATIVE_LINK_NAME[TensorContractionGpu.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorContractionGpu.h"

ALTERNATIVE_LINK_NAME[TensorContractionMapper.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorContractionMapper.h"

ALTERNATIVE_LINK_NAME[TensorContractionSycl.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorContractionSycl.h"

ALTERNATIVE_LINK_NAME[TensorContractionThreadPool.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorContractionThreadPool.h"

ALTERNATIVE_LINK_NAME[TensorConversion.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorConversion.h"

ALTERNATIVE_LINK_NAME[TensorConvolution.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorConvolution.h"

ALTERNATIVE_LINK_NAME[TensorConvolutionSycl.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorConvolutionSycl.h"

ALTERNATIVE_LINK_NAME[TensorCostModel.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorCostModel.h"

ALTERNATIVE_LINK_NAME[TensorCustomOp.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorCustomOp.h"

ALTERNATIVE_LINK_NAME[TensorDevice.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDevice.h"

ALTERNATIVE_LINK_NAME[TensorDeviceCuda.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDeviceCuda.h"

ALTERNATIVE_LINK_NAME[TensorDeviceDefault.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDeviceDefault.h"

ALTERNATIVE_LINK_NAME[TensorDeviceGpu.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDeviceGpu.h"

ALTERNATIVE_LINK_NAME[TensorDeviceSycl.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDeviceSycl.h"

ALTERNATIVE_LINK_NAME[TensorDeviceThreadPool.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDeviceThreadPool.h"

ALTERNATIVE_LINK_NAME[TensorDimensionList.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDimensionList.h"

ALTERNATIVE_LINK_NAME[TensorDimensions.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorDimensions.h"

ALTERNATIVE_LINK_NAME[TensorEvalTo.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorEvalTo.h"

ALTERNATIVE_LINK_NAME[TensorEvaluator.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorEvaluator.h"

ALTERNATIVE_LINK_NAME[TensorExecutor.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorExecutor.h"

ALTERNATIVE_LINK_NAME[TensorExpr.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorExpr.h"

ALTERNATIVE_LINK_NAME[TensorFFT.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorFFT.h"

ALTERNATIVE_LINK_NAME[TensorFixedSize.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorFixedSize.h"

ALTERNATIVE_LINK_NAME[TensorForcedEval.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorForcedEval.h"

ALTERNATIVE_LINK_NAME[TensorForwardDeclarations.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorForwardDeclarations.h"

ALTERNATIVE_LINK_NAME[TensorFunctors.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorFunctors.h"

ALTERNATIVE_LINK_NAME[TensorGenerator.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorGenerator.h"

ALTERNATIVE_LINK_NAME[TensorGlobalFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorGlobalFunctions.h"

ALTERNATIVE_LINK_NAME[TensorGpuHipCudaDefines.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorGpuHipCudaDefines.h"

ALTERNATIVE_LINK_NAME[TensorGpuHipCudaUndefines.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorGpuHipCudaUndefines.h"

ALTERNATIVE_LINK_NAME[TensorIO.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorIO.h"

ALTERNATIVE_LINK_NAME[TensorImagePatch.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorImagePatch.h"

ALTERNATIVE_LINK_NAME[TensorIndexList.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorIndexList.h"

ALTERNATIVE_LINK_NAME[TensorInflation.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorInflation.h"

ALTERNATIVE_LINK_NAME[TensorInitializer.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorInitializer.h"

ALTERNATIVE_LINK_NAME[TensorIntDiv.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorIntDiv.h"

ALTERNATIVE_LINK_NAME[TensorLayoutSwap.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorLayoutSwap.h"

ALTERNATIVE_LINK_NAME[TensorMacros.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorMacros.h"

ALTERNATIVE_LINK_NAME[TensorMap.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorMap.h"

ALTERNATIVE_LINK_NAME[TensorMeta.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorMeta.h"

ALTERNATIVE_LINK_NAME[TensorMorphing.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorMorphing.h"

ALTERNATIVE_LINK_NAME[TensorPadding.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorPadding.h"

ALTERNATIVE_LINK_NAME[TensorPatch.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorPatch.h"

ALTERNATIVE_LINK_NAME[TensorRandom.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorRandom.h"

ALTERNATIVE_LINK_NAME[TensorReduction.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorReduction.h"

ALTERNATIVE_LINK_NAME[TensorReductionCuda.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorReductionCuda.h"

ALTERNATIVE_LINK_NAME[TensorReductionGpu.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorReductionGpu.h"

ALTERNATIVE_LINK_NAME[TensorReductionSycl.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorReductionSycl.h"

ALTERNATIVE_LINK_NAME[TensorRef.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorRef.h"

ALTERNATIVE_LINK_NAME[TensorReverse.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorReverse.h"

ALTERNATIVE_LINK_NAME[TensorScan.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorScan.h"

ALTERNATIVE_LINK_NAME[TensorScanSycl.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorScanSycl.h"

ALTERNATIVE_LINK_NAME[TensorShuffling.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorShuffling.h"

ALTERNATIVE_LINK_NAME[TensorStorage.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorStorage.h"

ALTERNATIVE_LINK_NAME[TensorStriding.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorStriding.h"

ALTERNATIVE_LINK_NAME[TensorTrace.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorTrace.h"

ALTERNATIVE_LINK_NAME[TensorTraits.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorTraits.h"

ALTERNATIVE_LINK_NAME[TensorUInt128.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorUInt128.h"

ALTERNATIVE_LINK_NAME[TensorVolumePatch.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/Tensor/TensorVolumePatch.h"

ALTERNATIVE_LINK_NAME[DynamicSymmetry.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/TensorSymmetry/DynamicSymmetry.h"

ALTERNATIVE_LINK_NAME[StaticSymmetry.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/TensorSymmetry/StaticSymmetry.h"

ALTERNATIVE_LINK_NAME[Symmetry.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/TensorSymmetry/Symmetry.h"

ALTERNATIVE_LINK_NAME[TemplateGroupTheory.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/TensorSymmetry/util/TemplateGroupTheory.h"

ALTERNATIVE_LINK_NAME[Barrier.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/Barrier.h"

ALTERNATIVE_LINK_NAME[EventCount.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/EventCount.h"

ALTERNATIVE_LINK_NAME[NonBlockingThreadPool.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/NonBlockingThreadPool.h"

ALTERNATIVE_LINK_NAME[RunQueue.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/RunQueue.h"

ALTERNATIVE_LINK_NAME[ThreadCancel.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/ThreadCancel.h"

ALTERNATIVE_LINK_NAME[ThreadEnvironment.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/ThreadEnvironment.h"

ALTERNATIVE_LINK_NAME[ThreadLocal.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/ThreadLocal.h"

ALTERNATIVE_LINK_NAME[ThreadPoolInterface.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/ThreadPoolInterface.h"

ALTERNATIVE_LINK_NAME[ThreadYield.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/ThreadPool/ThreadYield.h"

ALTERNATIVE_LINK_NAME[CXX11Meta.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/util/CXX11Meta.h"

ALTERNATIVE_LINK_NAME[CXX11Workarounds.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/util/CXX11Workarounds.h"

ALTERNATIVE_LINK_NAME[EmulateArray.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/util/EmulateArray.h"

ALTERNATIVE_LINK_NAME[MaxSizeVector.h] = "/usr/include/eigen3/unsupported/Eigen/CXX11/src/util/MaxSizeVector.h"

ALTERNATIVE_LINK_NAME[EulerAngles] = "/usr/include/eigen3/unsupported/Eigen/EulerAngles"

ALTERNATIVE_LINK_NAME[FFT] = "/usr/include/eigen3/unsupported/Eigen/FFT"

ALTERNATIVE_LINK_NAME[IterativeSolvers] = "/usr/include/eigen3/unsupported/Eigen/IterativeSolvers"

ALTERNATIVE_LINK_NAME[KroneckerProduct] = "/usr/include/eigen3/unsupported/Eigen/KroneckerProduct"

ALTERNATIVE_LINK_NAME[LevenbergMarquardt] = "/usr/include/eigen3/unsupported/Eigen/LevenbergMarquardt"

ALTERNATIVE_LINK_NAME[MPRealSupport] = "/usr/include/eigen3/unsupported/Eigen/MPRealSupport"

ALTERNATIVE_LINK_NAME[MatrixFunctions] = "/usr/include/eigen3/unsupported/Eigen/MatrixFunctions"

ALTERNATIVE_LINK_NAME[MoreVectorization] = "/usr/include/eigen3/unsupported/Eigen/MoreVectorization"

ALTERNATIVE_LINK_NAME[NonLinearOptimization] = "/usr/include/eigen3/unsupported/Eigen/NonLinearOptimization"

ALTERNATIVE_LINK_NAME[NumericalDiff] = "/usr/include/eigen3/unsupported/Eigen/NumericalDiff"

ALTERNATIVE_LINK_NAME[OpenGLSupport] = "/usr/include/eigen3/unsupported/Eigen/OpenGLSupport"

ALTERNATIVE_LINK_NAME[Polynomials] = "/usr/include/eigen3/unsupported/Eigen/Polynomials"

ALTERNATIVE_LINK_NAME[Skyline] = "/usr/include/eigen3/unsupported/Eigen/Skyline"

ALTERNATIVE_LINK_NAME[SparseExtra] = "/usr/include/eigen3/unsupported/Eigen/SparseExtra"

ALTERNATIVE_LINK_NAME[SpecialFunctions] = "/usr/include/eigen3/unsupported/Eigen/SpecialFunctions"

ALTERNATIVE_LINK_NAME[Splines] = "/usr/include/eigen3/unsupported/Eigen/Splines"

ALTERNATIVE_LINK_NAME[AutoDiffJacobian.h] = "/usr/include/eigen3/unsupported/Eigen/src/AutoDiff/AutoDiffJacobian.h"

ALTERNATIVE_LINK_NAME[AutoDiffScalar.h] = "/usr/include/eigen3/unsupported/Eigen/src/AutoDiff/AutoDiffScalar.h"

ALTERNATIVE_LINK_NAME[AutoDiffVector.h] = "/usr/include/eigen3/unsupported/Eigen/src/AutoDiff/AutoDiffVector.h"

ALTERNATIVE_LINK_NAME[BVAlgorithms.h] = "/usr/include/eigen3/unsupported/Eigen/src/BVH/BVAlgorithms.h"

ALTERNATIVE_LINK_NAME[KdBVH.h] = "/usr/include/eigen3/unsupported/Eigen/src/BVH/KdBVH.h"

ALTERNATIVE_LINK_NAME[ArpackSelfAdjointEigenSolver.h] = "/usr/include/eigen3/unsupported/Eigen/src/Eigenvalues/ArpackSelfAdjointEigenSolver.h"

ALTERNATIVE_LINK_NAME[EulerAngles.h] = "/usr/include/eigen3/unsupported/Eigen/src/EulerAngles/EulerAngles.h"

ALTERNATIVE_LINK_NAME[EulerSystem.h] = "/usr/include/eigen3/unsupported/Eigen/src/EulerAngles/EulerSystem.h"

ALTERNATIVE_LINK_NAME[ei_fftw_impl.h] = "/usr/include/eigen3/unsupported/Eigen/src/FFT/ei_fftw_impl.h"

ALTERNATIVE_LINK_NAME[ei_kissfft_impl.h] = "/usr/include/eigen3/unsupported/Eigen/src/FFT/ei_kissfft_impl.h"

ALTERNATIVE_LINK_NAME[ConstrainedConjGrad.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/ConstrainedConjGrad.h"

ALTERNATIVE_LINK_NAME[DGMRES.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/DGMRES.h"

ALTERNATIVE_LINK_NAME[GMRES.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/GMRES.h"

ALTERNATIVE_LINK_NAME[IDRS.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/IDRS.h"

ALTERNATIVE_LINK_NAME[IncompleteLU.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/IncompleteLU.h"

ALTERNATIVE_LINK_NAME[IterationController.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/IterationController.h"

ALTERNATIVE_LINK_NAME[MINRES.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/MINRES.h"

ALTERNATIVE_LINK_NAME[Scaling.h] = "/usr/include/eigen3/unsupported/Eigen/src/IterativeSolvers/Scaling.h"

ALTERNATIVE_LINK_NAME[KroneckerTensorProduct.h] = "/usr/include/eigen3/unsupported/Eigen/src/KroneckerProduct/KroneckerTensorProduct.h"

ALTERNATIVE_LINK_NAME[LMcovar.h] = "/usr/include/eigen3/unsupported/Eigen/src/LevenbergMarquardt/LMcovar.h"

ALTERNATIVE_LINK_NAME[LMonestep.h] = "/usr/include/eigen3/unsupported/Eigen/src/LevenbergMarquardt/LMonestep.h"

ALTERNATIVE_LINK_NAME[LMpar.h] = "/usr/include/eigen3/unsupported/Eigen/src/LevenbergMarquardt/LMpar.h"

ALTERNATIVE_LINK_NAME[LMqrsolv.h] = "/usr/include/eigen3/unsupported/Eigen/src/LevenbergMarquardt/LMqrsolv.h"

ALTERNATIVE_LINK_NAME[levenbergmarquardt.LevenbergMarquardt.h] = "/usr/include/eigen3/unsupported/Eigen/src/LevenbergMarquardt/LevenbergMarquardt.h"

ALTERNATIVE_LINK_NAME[MatrixExponential.h] = "/usr/include/eigen3/unsupported/Eigen/src/MatrixFunctions/MatrixExponential.h"

ALTERNATIVE_LINK_NAME[MatrixFunction.h] = "/usr/include/eigen3/unsupported/Eigen/src/MatrixFunctions/MatrixFunction.h"

ALTERNATIVE_LINK_NAME[MatrixLogarithm.h] = "/usr/include/eigen3/unsupported/Eigen/src/MatrixFunctions/MatrixLogarithm.h"

ALTERNATIVE_LINK_NAME[MatrixPower.h] = "/usr/include/eigen3/unsupported/Eigen/src/MatrixFunctions/MatrixPower.h"

ALTERNATIVE_LINK_NAME[MatrixSquareRoot.h] = "/usr/include/eigen3/unsupported/Eigen/src/MatrixFunctions/MatrixSquareRoot.h"

ALTERNATIVE_LINK_NAME[StemFunction.h] = "/usr/include/eigen3/unsupported/Eigen/src/MatrixFunctions/StemFunction.h"

ALTERNATIVE_LINK_NAME[MathFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/MoreVectorization/MathFunctions.h"

ALTERNATIVE_LINK_NAME[HybridNonLinearSolver.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/HybridNonLinearSolver.h"

ALTERNATIVE_LINK_NAME[LevenbergMarquardt.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/LevenbergMarquardt.h"

ALTERNATIVE_LINK_NAME[chkder.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/chkder.h"

ALTERNATIVE_LINK_NAME[covar.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/covar.h"

ALTERNATIVE_LINK_NAME[dogleg.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/dogleg.h"

ALTERNATIVE_LINK_NAME[fdjac1.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/fdjac1.h"

ALTERNATIVE_LINK_NAME[lmpar.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/lmpar.h"

ALTERNATIVE_LINK_NAME[qrsolv.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/qrsolv.h"

ALTERNATIVE_LINK_NAME[r1mpyq.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/r1mpyq.h"

ALTERNATIVE_LINK_NAME[r1updt.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/r1updt.h"

ALTERNATIVE_LINK_NAME[rwupdt.h] = "/usr/include/eigen3/unsupported/Eigen/src/NonLinearOptimization/rwupdt.h"

ALTERNATIVE_LINK_NAME[NumericalDiff.h] = "/usr/include/eigen3/unsupported/Eigen/src/NumericalDiff/NumericalDiff.h"

ALTERNATIVE_LINK_NAME[Companion.h] = "/usr/include/eigen3/unsupported/Eigen/src/Polynomials/Companion.h"

ALTERNATIVE_LINK_NAME[PolynomialSolver.h] = "/usr/include/eigen3/unsupported/Eigen/src/Polynomials/PolynomialSolver.h"

ALTERNATIVE_LINK_NAME[PolynomialUtils.h] = "/usr/include/eigen3/unsupported/Eigen/src/Polynomials/PolynomialUtils.h"

ALTERNATIVE_LINK_NAME[SkylineInplaceLU.h] = "/usr/include/eigen3/unsupported/Eigen/src/Skyline/SkylineInplaceLU.h"

ALTERNATIVE_LINK_NAME[SkylineMatrix.h] = "/usr/include/eigen3/unsupported/Eigen/src/Skyline/SkylineMatrix.h"

ALTERNATIVE_LINK_NAME[SkylineMatrixBase.h] = "/usr/include/eigen3/unsupported/Eigen/src/Skyline/SkylineMatrixBase.h"

ALTERNATIVE_LINK_NAME[SkylineProduct.h] = "/usr/include/eigen3/unsupported/Eigen/src/Skyline/SkylineProduct.h"

ALTERNATIVE_LINK_NAME[SkylineStorage.h] = "/usr/include/eigen3/unsupported/Eigen/src/Skyline/SkylineStorage.h"

ALTERNATIVE_LINK_NAME[SkylineUtil.h] = "/usr/include/eigen3/unsupported/Eigen/src/Skyline/SkylineUtil.h"

ALTERNATIVE_LINK_NAME[BlockOfDynamicSparseMatrix.h] = "/usr/include/eigen3/unsupported/Eigen/src/SparseExtra/BlockOfDynamicSparseMatrix.h"

ALTERNATIVE_LINK_NAME[BlockSparseMatrix.h] = "/usr/include/eigen3/unsupported/Eigen/src/SparseExtra/BlockSparseMatrix.h"

ALTERNATIVE_LINK_NAME[DynamicSparseMatrix.h] = "/usr/include/eigen3/unsupported/Eigen/src/SparseExtra/DynamicSparseMatrix.h"

ALTERNATIVE_LINK_NAME[MarketIO.h] = "/usr/include/eigen3/unsupported/Eigen/src/SparseExtra/MarketIO.h"

ALTERNATIVE_LINK_NAME[MatrixMarketIterator.h] = "/usr/include/eigen3/unsupported/Eigen/src/SparseExtra/MatrixMarketIterator.h"

ALTERNATIVE_LINK_NAME[RandomSetter.h] = "/usr/include/eigen3/unsupported/Eigen/src/SparseExtra/RandomSetter.h"

ALTERNATIVE_LINK_NAME[BesselFunctionsArrayAPI.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/BesselFunctionsArrayAPI.h"

ALTERNATIVE_LINK_NAME[BesselFunctionsBFloat16.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/BesselFunctionsBFloat16.h"

ALTERNATIVE_LINK_NAME[BesselFunctionsFunctors.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/BesselFunctionsFunctors.h"

ALTERNATIVE_LINK_NAME[BesselFunctionsHalf.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/BesselFunctionsHalf.h"

ALTERNATIVE_LINK_NAME[BesselFunctionsImpl.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/BesselFunctionsImpl.h"

ALTERNATIVE_LINK_NAME[BesselFunctionsPacketMath.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/BesselFunctionsPacketMath.h"

ALTERNATIVE_LINK_NAME[HipVectorCompatibility.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/HipVectorCompatibility.h"

ALTERNATIVE_LINK_NAME[SpecialFunctionsArrayAPI.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/SpecialFunctionsArrayAPI.h"

ALTERNATIVE_LINK_NAME[SpecialFunctionsBFloat16.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/SpecialFunctionsBFloat16.h"

ALTERNATIVE_LINK_NAME[SpecialFunctionsFunctors.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/SpecialFunctionsFunctors.h"

ALTERNATIVE_LINK_NAME[SpecialFunctionsHalf.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/SpecialFunctionsHalf.h"

ALTERNATIVE_LINK_NAME[SpecialFunctionsImpl.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/SpecialFunctionsImpl.h"

ALTERNATIVE_LINK_NAME[SpecialFunctionsPacketMath.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/SpecialFunctionsPacketMath.h"

ALTERNATIVE_LINK_NAME[avx.BesselFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/arch/AVX/BesselFunctions.h"

ALTERNATIVE_LINK_NAME[avx.SpecialFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/arch/AVX/SpecialFunctions.h"

ALTERNATIVE_LINK_NAME[avx512.BesselFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/arch/AVX512/BesselFunctions.h"

ALTERNATIVE_LINK_NAME[avx512.SpecialFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/arch/AVX512/SpecialFunctions.h"

ALTERNATIVE_LINK_NAME[gpu.SpecialFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/arch/GPU/SpecialFunctions.h"

ALTERNATIVE_LINK_NAME[BesselFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/arch/NEON/BesselFunctions.h"

ALTERNATIVE_LINK_NAME[SpecialFunctions.h] = "/usr/include/eigen3/unsupported/Eigen/src/SpecialFunctions/arch/NEON/SpecialFunctions.h"

ALTERNATIVE_LINK_NAME[Spline.h] = "/usr/include/eigen3/unsupported/Eigen/src/Splines/Spline.h"

ALTERNATIVE_LINK_NAME[SplineFitting.h] = "/usr/include/eigen3/unsupported/Eigen/src/Splines/SplineFitting.h"

ALTERNATIVE_LINK_NAME[SplineFwd.h] = "/usr/include/eigen3/unsupported/Eigen/src/Splines/SplineFwd.h"

ALTERNATIVE_LINK_NAME[Eigen3Config.cmake] = "/usr/share/eigen3/cmake/Eigen3Config.cmake"

ALTERNATIVE_LINK_NAME[Eigen3ConfigVersion.cmake] = "/usr/share/eigen3/cmake/Eigen3ConfigVersion.cmake"

ALTERNATIVE_LINK_NAME[Eigen3Targets.cmake] = "/usr/share/eigen3/cmake/Eigen3Targets.cmake"

ALTERNATIVE_LINK_NAME[UseEigen3.cmake] = "/usr/share/eigen3/cmake/UseEigen3.cmake"

ALTERNATIVE_LINK_NAME[eigen3.pc] = "/usr/share/pkgconfig/eigen3.pc"

